%code requires {
    #include "rak.hpp"
}
%{

extern "C" {
    int yyparse();
    int yylex();
    void yyerror(char *s);
    int yywrap(void);
}
%}

%union {
    char* identifier;
    long long intValue;
    float floatValue;
    llvm::Value* value;
    llvm::Type* type;
    std::vector<std::string>* identifiers;
    VariableInfo* variable;
}

%token<intValue> IntLiteral
%token<floatValue> FloatLiteral
%token<identifier> Identifier

%token DefineToken
%token VarToken
%token DeclareToken
%token I32Token
%token F32Token
%token FuncToken
%token ForToken
%token IfToken
%token ElseToken
%token PrintToken
%token BreakToken
%token ContinueToken
%token PutPixelToken
%token FlushToken

%type <identifiers> IdentifierList
%type <type> Type

%type <value> Expression
%type <value> Simple
%type <value> Summand
%type <value> Factor
%type <value> Primary

%type <variable> LValue
%type <value> Value
%%

Program: GlobalScopes { YYACCEPT; };

GlobalScopes:
    %empty
  | GlobalScopes GlobalScope
;

GlobalScope:
    Function
  | GlobalDeclaration;

Function: FuncToken Identifier '(' ')' {
    std::string name = $2;
    delete $2;
    if (module->getFunction(name)) {
        errs() << "Function " << name << " already exists!\n";
        YYERROR;
    }
    FunctionType* ty = FunctionType::get(builder->getInt32Ty(), false);
    Function* fn = Function::Create(ty, Function::ExternalLinkage, name, module);
    BasicBlock* entry = BasicBlock::Create(builder->getContext(), "entry", fn);
    builder->SetInsertPoint(entry);
    symbolTable.enterScope();
} Block {
    if (!builder->GetInsertBlock()->getTerminator()) {
        builder->CreateRet(builder->getInt32(0));
    }
    symbolTable.leaveScope();
    builder->ClearInsertionPoint();
};

FuncCallStmt: Identifier '(' ')' ';' {
    Function* calle = module->getFunction($1);
    if (!calle) {
        errs() << "Undefined function " << $1 << '\n';
        delete $1;
        YYERROR;
    }
    builder->CreateCall(calle);
    delete $1;
}

IfStmt: IfToken '(' Expression ')' {
    if (!ifManager.enterThen($3)) {
        errs() << "Failed to enter!\n";
        YYERROR;
    }
} Block {
    ifManager.exitThen();
} ElseStmt {
    ifManager.exit();
};

ElseStmt:
    %empty
  | ElseToken Block
;

BreakStmt: BreakToken ';' {
    if (!loopManager.emitBreak()) {
        YYERROR;
    }
};

ContinueStmt: ContinueToken ';' {
    if (!loopManager.emitContinue()) {
        YYERROR;
    }
}

ForStmt: ForToken '(' ForInit {
    loopManager.enter();
} ';' ForCond ';' ForStep {
    loopManager.enterBody();
} ')' Block {
    loopManager.leaveBody();
};

ForInit:
    %empty
    | LValue '=' Expression {
        VariableInfo* lhs = $1;
        Value* rhs = $3;
        Type* f32Ty = builder->getFloatTy();
        if (!storeVariable(lhs, rhs)) {
            YYERROR;
        }
        builder->CreateStore(rhs, lhs->address);
    }
;

ForStep:
    %empty
    | LValue '=' Expression {
        VariableInfo* lhs = $1;
        Value* rhs = $3;
        Type* f32Ty = builder->getFloatTy();
        if (!storeVariable(lhs, rhs)) {
            YYERROR;
        }
        builder->CreateStore(rhs, lhs->address);
    }
;

ForCond:
    %empty {
        if (!loopManager.emitCondition(builder->getInt32(1))) {
            YYERROR;
        }
    }
  | Expression {
        if (!loopManager.emitCondition($1)) {
            YYERROR;
        }
    }
;

Statements:
    %empty
  | Statements Statement
;

Statement:
    VarDeclaration
  | Assignment
  | Block
  | ForStmt
  | BreakStmt
  | ContinueStmt
  | IfStmt
  | PrintStmt
  | PutPixelStmt
  | FlushStmt
  | FuncCallStmt
;

Block:
    '{' {
            symbolTable.enterScope();
        }
    Statements
    '}' {
            symbolTable.leaveScope();
        }
;

Assignment: Identifier '=' Expression ';' {
        VariableInfo* varInfo = symbolTable.lookup($1);
        if (!varInfo) {
            errs() << "Undefined variable " << $1 << "!\n";
            delete $1;
            YYERROR;
        }
        Value* rhs = $3;
        Type* f32Ty = builder->getFloatTy();
        if (!storeVariable(varInfo, rhs)) {
            YYERROR;
        }
};

LValue: Identifier {
    VariableInfo* varInfo = symbolTable.lookup($1);
    if (!varInfo) {
        errs() << "Undefined variable " << $1 << "!\n";
        delete $1;
        YYERROR;
    }
    $$ = varInfo;
    delete $1;
};

VarDeclaration: VarToken IdentifierList ':' Type ';' {
    for (const std::string& name: *$2) {
        if (!declareLocal(name, $4)) {
            YYERROR;
        }
    }
    delete $2;
};

GlobalDeclaration: DeclareToken IdentifierList ':' Type ';' {
    for (const std::string& name: *$2) {
        if (!declareGlobal(name, $4)) {
            YYERROR;
        }
    }
    delete $2;
}

IdentifierList:
    Identifier {
        $$ = new std::vector<std::string>();
        $$->push_back($1);
        delete $1;
    }
  | IdentifierList ',' Identifier {
        $$ = $1;
        $$->push_back($3);
        delete $3;
  }
;

Type:
    I32Token { $$ = builder->getInt32Ty(); }
  | F32Token { $$ = builder->getFloatTy(); }
;

Expression: Simple
            | Expression '!''=' Simple {
                 bool isFloat = false;
                 if (!castOperands($1, $4, isFloat)) {
                     YYERROR;
                 }

                 Value* res = isFloat ?
                     builder->CreateFCmpONE($1, $4) :
                     builder->CreateICmpNE($1, $4);
                 $$ = builder->CreateZExt(res, builder->getInt32Ty());
             }
            | Expression '=''=' Simple {
                 bool isFloat = false;
                 if (!castOperands($1, $4, isFloat)) {
                     YYERROR;
                 }

                 Value* res = isFloat ?
                     builder->CreateFCmpOEQ($1, $4) :
                     builder->CreateICmpEQ($1, $4);
                 $$ = builder->CreateZExt(res, builder->getInt32Ty());
             }
            | Expression '<'    Simple {
                bool isFloat = false;
                if (!castOperands($1, $3, isFloat)) {
                    YYERROR;
                }

                Value* res = isFloat ?
                    builder->CreateFCmpOLT($1, $3) :
                    builder->CreateICmpSLT($1, $3);
                $$ = builder->CreateZExt(res, builder->getInt32Ty());
             }
            | Expression '<''=' Simple {
                bool isFloat = false;
                if (!castOperands($1, $4, isFloat)) {
                    YYERROR;
                    }

                Value* res = isFloat ?
                    builder->CreateFCmpOLE($1, $4) :
                    builder->CreateICmpSLE($1, $4);
                $$ = builder->CreateZExt(res, builder->getInt32Ty());
             }
            | Expression '>'    Simple {
                 bool isFloat = false;
                 if (!castOperands($1, $3, isFloat)) {
                     YYERROR;
                 }

                 Value* res = isFloat ?
                     builder->CreateFCmpOGT($1, $3) :
                     builder->CreateICmpSGT($1, $3);
                 $$ = builder->CreateZExt(res, builder->getInt32Ty());
             }
            | Expression '>''=' Simple {
                 bool isFloat = false;
                 if (!castOperands($1, $4, isFloat)) {
                     YYERROR;
                 }

                 Value* res = isFloat ?
                     builder->CreateFCmpOGE($1, $4) :
                     builder->CreateICmpSGE($1, $4);
                 $$ = builder->CreateZExt(res, builder->getInt32Ty());
             }
;

Simple: Summand
        | Simple '+' Summand {
            bool isFloat = false;
            if (!castOperands($1, $3, isFloat)) {
                YYERROR;
            }
            $$ = isFloat ?
                builder->CreateFAdd($1, $3) :
                builder->CreateAdd($1, $3);
        }
        | Simple '-' Summand {
            bool isFloat = false;
            if (!castOperands($1, $3, isFloat)) {
                YYERROR;
            }

            $$ = isFloat ?
                builder->CreateFSub($1, $3) :
                builder->CreateSub($1, $3);
         }
;

Summand: Factor
        | Summand '*' Factor {
            bool isFloat = false;
            if (!castOperands($1, $3, isFloat)) {
                YYERROR;
            }
            $$ = isFloat ?
                builder->CreateFMul($1, $3) :
                builder->CreateMul($1, $3);
        }
        | Summand '/' Factor {
            bool isFloat = false;
            if (!castOperands($1, $3, isFloat)) {
                YYERROR;
            }
            $$ = isFloat ?
                builder->CreateFDiv($1, $3) :
                builder->CreateSDiv($1, $3);
         }
        | Summand '%' Factor {
            bool isFloat = false;
            if (!castOperands($1, $3, isFloat)) {
                YYERROR;
            }

            $$ = isFloat ?
                builder->CreateFRem($1, $3) :
                builder->CreateSRem($1, $3);
         }
;

Factor: Primary { $$ = $1; }
        | '-' Primary {
            bool isFloat = false;
            if (!castOperands($2, $2, isFloat)) {
                YYERROR;
            }

            $$ = isFloat ?
                builder->CreateFNeg($2) :
                builder->CreateNeg($2);
        }
        | '(' Expression ')' { $$ = $2; }
;


Primary: IntLiteral { $$ = builder->getInt32($1); }
        | FloatLiteral { $$ = ConstantFP::get(builder->getFloatTy(), $1); }
        | Value { $$ = $1; }

;

PrintStmt: PrintToken '(' Value ')' ';' {
    print_expr($3);
};

PutPixelStmt: PutPixelToken '(' Expression ',' Expression ',' Expression ')' ';' {
    Value *args[] = {$3, $5, $7};
    builder->CreateCall(simPutPixelFunc, args);
};

FlushStmt: FlushToken '(' ')' ';' {
    Value *args[] = {};
    builder->CreateCall(simFlushFunc);
};

Value: Identifier {
    VariableInfo* varInfo = symbolTable.lookup($1);
    if (!varInfo) {
        errs() << "Undefined variable " << $1 << "!\n";
        delete $1;
        YYERROR;
    }
    if (ValueMap.find((char*)$1) != ValueMap.end()) {
      $$ = builder->CreateLoad(builder->getInt32Ty(), builder->CreateConstGEP1_32(builder->getInt32Ty(), ValueMap[(char*)$1], 0));
    } else {
      $$ = builder->CreateLoad(varInfo->type, varInfo->address, $1);
    }
    delete $1;
};
%%

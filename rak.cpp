#include "rak.hpp"

IRBuilder<>* builder = nullptr;
Function* readFunc = nullptr;
Module* module;
std::map<std::string, GlobalVariable*> ValueMap;
std::map<std::string, GlobalVariable*> ArrayMap;
LoopManager loopManager;
IfManager ifManager;
SymbolTable symbolTable;

Function* printI32Func = nullptr;
Function* printF32Func = nullptr;
FunctionCallee simFlushFunc;
FunctionCallee simPutPixelFunc;

extern "C" {
int yyparse();
int yylex();
void yyerror(char* s) { std::cerr << s << '\n'; }
int yywrap(void) { return 1; }
}

int readVal() {
    std::cout << "Enter a number: ";
    int res = 0;
    std::cin >> res;
    return res;
}

bool print_expr(Value* raw) {
    if (raw->getType()->isFloatTy()) {
        builder->CreateCall(printF32Func, {raw});
    } else if (raw->getType()->isIntegerTy(32)) {
        builder->CreateCall(printI32Func, {raw});
    } else {
        errs() << "Unsuppported condition type!\n";
        return false;
    }
    return true;
}

extern "C" void print_i32(int a) {
    std::cout << a << std::endl;
}

extern "C" void print_f32(float a) {
    std::cout << a << std::endl;
}

AllocaInst* createEntryBlockAlloca(
    Function* func,
    Type* type,
    const std::string& name
) {
    IRBuilder<> tmpBuilder(&func->getEntryBlock(), func->getEntryBlock().begin());
    return tmpBuilder.CreateAlloca(type, nullptr, name);
}

bool declareGlobal(const std::string& name, Type* type) {
    if (ValueMap.count(name)) {
        errs() << "Global \"" << name << "\" already exists\n";
        return false;
    }
    GlobalVariable* global = new GlobalVariable(
        *module,
        type,
        false,
        GlobalValue::ExternalLinkage,
        Constant::getNullValue(type),
        name
        );
    ValueMap[name] = global;
    symbolTable.declare(name, {type, global});
    return true;
}

bool declareLocal(const std::string& name, Type* type) {
    Function* func = builder->GetInsertBlock()->getParent();
    if (symbolTable.existsInCurrentScope(name)) {
        errs() << "Symbol " << name << " already exists!\n";
        return false;
    }
    AllocaInst* addr = createEntryBlockAlloca(func, type, name);
    symbolTable.declare(name, {type, addr});
    return true;
}

Value* loadVariable(const std::string& name) {
    VariableInfo* varInfo = symbolTable.lookup(name);
    if (varInfo == nullptr) {
        errs() << "Undefined variable " << name << "!\n";
        return nullptr;
    }
    return builder->CreateLoad(varInfo->type, varInfo->address, name);
}

// Value* storeVariable(const std::string& name, Value* value) {
//     VariableInfo* variable = symbolTable.lookup(name);
//     if (variable == nullptr) {
//         errs() << "Undefined variable " << name << "!\n";
//         return nullptr;
//     }
//     if (variable->type != value->getType()) {
//         std::cerr << "Variable " << name << " type mismatch!\n";
//         return nullptr;
//     }
//     return builder->CreateStore(value, variable->address);
// }

bool storeVariable(VariableInfo* lhs, Value* rhs) {
    Type* f32Ty = builder->getFloatTy();
    bool isLhsFloat = lhs->type->isFloatTy();
    bool isRhsFloat = rhs->getType()->isFloatTy();
    bool isLhsInt = lhs->type->isIntegerTy(32);
    bool isRhsInt = rhs->getType()->isIntegerTy(32);

    if (isLhsInt && isRhsInt ||
        isLhsFloat && isRhsFloat) {
        // Do nothing
        } else if (isLhsInt && isRhsFloat) {
            rhs = builder->CreateFPToSI(rhs, builder->getInt32Ty());
        } else if (isLhsFloat && isRhsInt) {
            rhs = builder->CreateSIToFP(rhs, f32Ty);
        } else {
            errs() << "Unsupported operand type!\n";
            return false;
        }
    builder->CreateStore(rhs, lhs->address);
    return true;
}

bool castOperands(Value*& lhs, Value*& rhs, bool& isFloat) {
    Type* f32Ty = builder->getFloatTy();
    bool isLhsFloat = lhs->getType()->isFloatTy();
    bool isRhsFloat = rhs->getType()->isFloatTy();
    bool isLhsInt = lhs->getType()->isIntegerTy(32);
    bool isRhsInt = rhs->getType()->isIntegerTy(32);

    if (isLhsFloat && isRhsFloat) {
        isFloat = true;
        return true;
    }
    if (isLhsInt && isRhsInt) {
        isFloat = false;
        return true;
    }
    if (isLhsInt && isRhsFloat) {
        isFloat = true;
        lhs = builder->CreateSIToFP(lhs, f32Ty);
        return true;
    }
    if (isLhsFloat && isRhsInt) {
        isFloat = true;
        rhs = builder->CreateSIToFP(rhs, f32Ty);
        return true;
    }
    errs() << "Unsupported operand type!\n";
    return false;
}

int main(int argc, char** argv) {
    (void)argc;
    (void)argv;

    InitializeNativeTarget();
    InitializeNativeTargetAsmPrinter();

    LLVMContext context;
    // ; ModuleID = 'top'
    // source_filename = "top"
    module = new Module("top", context);
    builder = new IRBuilder<>(context);

    Type *voidType = Type::getVoidTy(context);
    ArrayRef<Type *> simPutPixelParamTypes = {Type::getInt32Ty(context),
                                                Type::getInt32Ty(context),
                                                Type::getInt32Ty(context)};

    FunctionType* simPutPixelType = FunctionType::get(voidType, simPutPixelParamTypes, false);
    simPutPixelFunc = module->getOrInsertFunction("simPutPixel", simPutPixelType);
    FunctionType *simFlushType = FunctionType::get(voidType, false);
    simFlushFunc = module->getOrInsertFunction("simFlush", simFlushType);

    printI32Func = Function::Create(
        FunctionType::get(builder->getVoidTy(), {builder->getInt32Ty()}, false),
        Function::ExternalLinkage,
        "print_i32",
        module
    );

    printF32Func = Function::Create(
        FunctionType::get(builder->getVoidTy(), {builder->getFloatTy()}, false),
        Function::ExternalLinkage,
        "print_f32",
        module
    );

    // declare i32 @main()
    FunctionType* funcType = FunctionType::get(builder->getInt32Ty(), false);
    //Function* mainFunc =Function::Create(funcType, Function::ExternalLinkage, "main", module);
    // entry:
    //BasicBlock* entryBB = BasicBlock::Create(context, "entry", mainFunc);
    //builder->SetInsertPoint(entryBB);
    //readFunc =Function::Create(funcType, Function::ExternalLinkage, "readVal", module);
    yyparse();

    outs() << "[LLVM IR]:\n";
    module->print(outs(), nullptr);
    outs() << '\n';
    Function* mainFunc = module->getFunction("main");
    bool verif = verifyFunction(*mainFunc, &outs());
    outs() << "[VERIFICATION] " << (verif ? "FAIL\n\n" : "OK\n\n");
    if (verif) {
        return 1;
    }
    // {
    //     Value* $1 = nullptr;
    //     Value* $3 = nullptr;
    //     Value* $4 = nullptr;
    //     Value* $$ = nullptr;
    //     bool isFloat = false;
    //
    //     VariableInfo* lhs = $1;
    //     Value* rhs = $3;
    //     Type* f32Ty = builder->getFloatTy();
    //     bool isLhsFloat = lhs->type->isFloatTy();
    //     bool isRhsFloat = rhs->getType()->isFloatTy();
    //     bool isLhsInt = lhs->type->isIntegerTy(32);
    //     bool isRhsInt = rhs->getType()->isIntegerTy(32);
    //
    //     if (isLhsInt && isRhsFloat) {
    //         rhs = builder->CreateFPToSI(rhs, builder->getInt32Ty());
    //     } else if (isLhsFloat && isRhsInt) {
    //         rhs = builder->CreateSIToFP(rhs, f32Ty);
    //     } else {
    //         errs() << "Unsupported operand type!\n";
    //         YYERROR;
    //     }
    //     $$ = builder->CreateStore(rhs, lhs->address);
    // }

    // Interpreter of LLVM IR
    outs() << "[EE] Run\n";
    ExecutionEngine* ee = EngineBuilder(std::unique_ptr<Module>(module)).create();
    for (auto& value: ValueMap) {
        ee->addGlobalMapping(value.second, new int(0));
    }
    for (auto& array: ArrayMap) {
        ee->addGlobalMapping(array.second, new int[100]);
    }
    ee->InstallLazyFunctionCreator([=](const std::string& fnName) -> void* {
        if (fnName == "readVal") {
            return reinterpret_cast<void*>(readVal);
        } else if (fnName == "print_i32") {
            return reinterpret_cast<void*>(print_i32);
        } else if (fnName == "print_f32") {
            return reinterpret_cast<void*>(print_f32);
        } else if (fnName == "simFlush") {
            return reinterpret_cast<void*>(simFlush);
        } else if (fnName == "simPutPixel") {
            return reinterpret_cast<void*>(simPutPixel);
        }
        outs() << "[ExecutionEngine] Can't find function " << fnName
               << ". Catch the Segmentation fault:)\n";
        return nullptr;
    });
    ee->finalizeObject();
    std::vector<GenericValue> noargs;
    simInit();
    GenericValue res = ee->runFunction(mainFunc, noargs);
    simExit();
    outs() << "[EE] Result: " << res.IntVal << '\n';

    return 0;
}

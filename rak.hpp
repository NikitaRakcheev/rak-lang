#pragma once

#include "symbol_table.hpp"
#include "loop.hpp"
#include "if.hpp"
#include "sim.h"

#include <iostream>
#include <string>
#include <vector>
#include <memory>

#include "llvm/Support/raw_ostream.h"
#include "llvm/IR/LLVMContext.h"
#include "llvm/IR/Module.h"
#include "llvm/IR/IRBuilder.h"
#include "llvm/IR/Verifier.h"
#include "llvm/ExecutionEngine/ExecutionEngine.h"
#include "llvm/ExecutionEngine/GenericValue.h"
#include "llvm/Support/TargetSelect.h"

using namespace llvm;

#ifndef YYSTYPE
// #define YYSTYPE Value*
#endif

extern IRBuilder<>* builder;
extern std::map<std::string, GlobalVariable*> ValueMap;
extern std::map<std::string, GlobalVariable*> ArrayMap;
extern Function* readFunc;
extern llvm::Module* module;
extern SymbolTable symbolTable;
extern LoopManager loopManager;
extern IfManager ifManager;
extern FunctionCallee simFlushFunc;
extern FunctionCallee simPutPixelFunc;

AllocaInst* createEntryBlockAlloca(
    Function* func,
    Type* type,
    const std::string& name
);
bool declareLocal(const std::string& name, Type* type);
bool declareGlobal(const std::string& name, Type* type);
Value* loadVariable(const std::string& name);
//Value* storeVariable(const std::string& name, Value* value);
bool storeVariable(VariableInfo* lhs, Value* rhs);
bool castOperands(Value*& lhs, Value*& rhs, bool& isFloat);
bool print_expr(Value* raw);

int readVal();

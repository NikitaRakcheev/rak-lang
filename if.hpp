#pragma once

#include "llvm/IR/BasicBlock.h"
#include "llvm/IR/Constant.h"
#include "llvm/IR/IRBuilder.h"

extern llvm::IRBuilder<>* builder;

using namespace llvm;

class IfManager {
    struct Frame {
        BasicBlock* thenBlock;
        BasicBlock* elseBlock;
        BasicBlock* endBlock;
    };
    std::vector<Frame> frames;
private:
    static void branchIfOpen(BasicBlock* target) {
        if (builder->GetInsertBlock()->getTerminator()) {
            return;
        }
        builder->CreateBr(target);
    }

    Frame& current() {
        return frames.back();
    }
public:
    bool enterThen(Value* raw) {
        Value* cond = nullptr;
        if (raw->getType()->isFloatTy()) {
            cond = builder->CreateFCmpUNE(raw, ConstantFP::get(builder->getFloatTy(), 0.0));
        } else if (raw->getType()->isIntegerTy(32)) {
            cond = builder->CreateICmpNE(raw, builder->getInt32(0));
        } else {
            errs() << "Unsuppported condition type!\n";
            return false;
        }
        Function* fn = builder->GetInsertBlock()->getParent();
        LLVMContext& ctx = builder->getContext();
        Frame frame = {
            .thenBlock = BasicBlock::Create(ctx, "if.then", fn),
            .elseBlock = BasicBlock::Create(ctx, "if.else", fn),
            .endBlock = BasicBlock::Create(ctx, "if.end", fn),
        };
        builder->CreateCondBr(cond, frame.thenBlock, frame.elseBlock);
        builder->SetInsertPoint(frame.thenBlock);
        frames.push_back(frame);
        return true;
    }

    void exitThen() {
        Frame& frame = current();
        branchIfOpen(frame.endBlock);
        builder->SetInsertPoint(frame.elseBlock);
    }

    void exit() {
        Frame frame = current();
        frames.pop_back();
        branchIfOpen(frame.endBlock);
        builder->SetInsertPoint(frame.endBlock);
    }
};
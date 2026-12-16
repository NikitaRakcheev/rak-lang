#pragma once

#include "llvm/IR/BasicBlock.h"
#include "llvm/IR/Constant.h"
#include "llvm/IR/IRBuilder.h"

extern llvm::IRBuilder<>* builder;

using namespace llvm;

class LoopManager {
    struct Frame {
        BasicBlock* cond;
        BasicBlock* body;
        BasicBlock* step;
        BasicBlock* end;
    };
    std::vector<Frame> frames;
private:
    static void branchIfOpen(BasicBlock* target) {
        if (builder->GetInsertBlock()->getTerminator()) {
            return;
        }
        builder->CreateBr(target);
    }

    static void setInsertAfterTerminator() {
        Function* fn = builder->GetInsertBlock()->getParent();
        BasicBlock* dead = BasicBlock::Create(builder->getContext(), "unreachable", fn );
        builder->SetInsertPoint(dead);
    }

    Frame& current() {
        return frames.back();
    }
public:
    void enter() {
        Function* fn = builder->GetInsertBlock()->getParent();
        LLVMContext& ctx = builder->getContext();
        Frame frame{
            .cond = BasicBlock::Create(ctx, "for.cond", fn),
            .body = BasicBlock::Create(ctx, "for.body", fn),
            .step = BasicBlock::Create(ctx, "for.step", fn),
            .end = BasicBlock::Create(ctx, "for.end", fn)
        };
        branchIfOpen(frame.cond);
        builder->SetInsertPoint(frame.cond);
        frames.push_back(frame);
    }

    bool emitCondition(Value* raw) {
        Value* cond = nullptr;
        if (raw->getType()->isFloatTy()) {
            cond = builder->CreateFCmpUNE(raw, ConstantFP::get(builder->getFloatTy(), 0.0));
        } else if (raw->getType()->isIntegerTy(32)) {
            cond = builder->CreateICmpNE(raw, builder->getInt32(0));
        } else {
            errs() << "Unsuppported condition type!\n";
            return false;
        }
        Frame cur = current();
        builder->CreateCondBr(cond, cur.body, cur.end);
        builder->SetInsertPoint(cur.step);
        return true;
    }

    void enterBody() {
        Frame cur = current();
        branchIfOpen(cur.cond);
        builder->SetInsertPoint(cur.body);
    }

    void leaveBody() {
        Frame cur = current();
        frames.pop_back();
        branchIfOpen(cur.step);
        builder->SetInsertPoint(cur.end);
    }

    bool emitBreak() {
        if (frames.empty()) {
            errs() << "Breaks when no loop!\n";
            return false;
        }
        Frame cur = current();
        builder->CreateBr(cur.end);
        setInsertAfterTerminator();
        return true;
    }

    bool emitContinue() {
        if (frames.empty()) {
            errs() << "Continues when no loop!\n";
            return false;
        }
        Frame cur = current();
        builder->CreateBr(cur.step);
        setInsertAfterTerminator();
        return true;
    }
};

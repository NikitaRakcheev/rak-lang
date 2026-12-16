#pragma once

#include "llvm/IR/Value.h"
#include "llvm/IR/Type.h"

struct VariableInfo {
    llvm::Type* type;
    llvm::Value* address;
};

class SymbolTable {
    using Scope = std::unordered_map<std::string, VariableInfo>;
    std::vector<Scope> scopes;

public:
    explicit SymbolTable() {
        enterScope();
    }

    void enterScope() {
        scopes.emplace_back();
    }

    void leaveScope() {
        if (scopes.size() <= 1) {
            return;
        }
        scopes.pop_back();
    }

    bool declare(const std::string& name, VariableInfo info) {
        auto& cur = scopes.back();
        if (cur.find(name) != cur.end()) {
            return false;
        }
        cur.insert({name, info});
        return true;
    }

    VariableInfo* lookup(const std::string& name) {
        for (auto& scope : scopes) {
            auto it = scope.find(name);
            if (it == scope.end()) {
                continue;
            }
            return &it->second;
        }
        return nullptr;
    }

    bool existsInCurrentScope(const std::string& name) {
        return scopes.back().find(name) != scopes.back().end();
    }
};
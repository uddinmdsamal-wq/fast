#pragma once
#include <bits/stdc++.h>

// =============================
// Auto Fast System - No need to call anything
// Just write #include "fast.h" on top
// =============================
struct FastIOSystem {
    FastIOSystem() {
        std::ios::sync_with_stdio(false);
        std::cin.tie(nullptr);
    }
};
inline FastIOSystem __fast_io_system__;

// Compiler level fast
#pragma GCC optimize("O3")
#pragma GCC optimize("unroll-loops")

// Fast vector alias
template<typename T>
using fast_vector = std::vector<T>;

// Shortcuts
#define FAST_RESERVE(v, n) (v).reserve(n)
#define FAST_ADD(v, x) (v).emplace_back(x)

#pragma once
#include <cstdint>

// Declares mathematical operations on ternary tensors.
//
// Main operations:
// - GEMV: General Matrix-Vector Multiplication (y = Wx)
// - GEMM: General Matrix-Matrix Multiplication (Y = XW^T)
//
// These operations will be implemented for both CPU and CUDA.
//
// The goal is to compute directly from compressed ternary
// weights without fully decompressing them in GPU memory.
std::vector<float> bitcos_ternary_gemv(int n, int m, const std::vector<uint8_t> P, const std::vector<uint8_t> S, const std::vector<float> x);
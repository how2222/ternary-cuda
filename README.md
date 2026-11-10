# Ternary CUDA

A C++/CUDA library for accelerating ternary neural network inference.

## Objective

Investigate whether ternary matrix-vector multiplication can be accelerated by computing directly on compressed weights.

Main research question:

**Can we compute y = Wx faster while keeping W compressed?**

Where W contains ternary weights {-1, 0, 1}.

## Approach

Three initial encoding strategies:

- **PACK2:** 2 bits per weight.
- **PACK5:** 5 ternary weights per byte (1.6 bits/weight).
- **BITCOS:** Presence bitmap with compacted sign bits.

## Roadmap

1. Implement and test ternary encodings.
2. Implement CPU reference GEMV.
3. Develop CUDA GEMV and GEMM kernels.
4. Compare memory usage and GPU performance.
5. Explore improved ternary representations.
6. Integrate optimized kernels with PyTorch.
7. Evaluate inference on open-weight ternary LLMs.

## Hardware

NVIDIA RTX 2060 (6 GB).

T100

## Status

Early development — ternary weight encoding.

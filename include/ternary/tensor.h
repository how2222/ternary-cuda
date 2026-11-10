#pragma once

// Defines the data structures used to represent ternary tensors.
//
// A ternary tensor stores:
// - Tensor dimensions (rows, columns, etc.)
// - The encoding format (PACK2, PACK5, BITCOS)
// - Compressed ternary weights
// - Metadata required to interpret the compressed data
//
// This file defines how ternary data is represented,
// not how mathematical operations are performed.
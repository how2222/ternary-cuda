#pragma once
#include <cstdint>

// Encode n groups of 5 ternary weights
// Input must contain at least 5*n elements
// Caller must free the returned array with delete[]
std::uint8_t* pack5(int n, const std::int8_t* weights);
void unpack5(int n, uint8_t *packed, int8_t *weights);
std::pair<std::vector<uint8_t>, std::vector<uint8_t>> bitcos_encode(int n, int8_t* weights);
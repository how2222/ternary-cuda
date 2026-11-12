#include <iostream>
#include <cstdint>
#include <vector>

#include "ternary/ops.h"
#include "ternary/encoding.h"



int main()
{
    int8_t weights[10] = {0, -1, 1, 0, 1, -1, 1, 0, 0, 0};
    auto [P, S] = bitcos_encode(10, weights);


    std::vector<float> x = {0, 1, 2, 3, 4};
    auto Wx = bitcos_ternary_gemv(2, 5, P, S, x);
    
    std::cout << "Wx[0]: " << Wx[0] <<std::endl;
    std::cout << "Wx[1]: " << Wx[1] <<std::endl;
}
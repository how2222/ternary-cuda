#include <iostream>
#include <bitset>
#include <vector>

#include "ternary/encoding.h"

int main()
{
    int8_t weights[10] = {0, -1, 1, 0, 1, -1, 1, 0, 0, 0};
    auto [P, S] = bitcos_encode(10, weights);

    std::cout << "Size of P: " << P.size() << std::endl << "Size of S: " << S.size() << std::endl;

    for (int i = 0; i < S.size(); i++)
        std::cout << "S[" << i << "]: " << std::bitset<8>(S[i]) <<std::endl;
    for (int i = 0; i < P.size(); i++)
            std::cout << "P[" << i << "]: " << std::bitset<8>(P[i]) <<std::endl;
    
}
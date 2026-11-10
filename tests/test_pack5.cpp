#include <cassert>
#include <cstdint>
#include <iostream>

#include "ternary/encoding.h"

int main()
{
    std::int8_t weights[5] = {-1, 0, 1, -1, 1};

    std::uint8_t* encoded = pack5(1, weights);

    assert(encoded[0] == 183);

    delete[] encoded;

    std::cout << "PACK5 test passed!" << std::endl;

    return 0;
}

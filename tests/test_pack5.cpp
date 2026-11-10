#include <cassert>
#include <cstdint>
#include <iostream>

#include "ternary/encoding.h"

int main()
{
    // TEST 1
    std::int8_t weights[5] = {-1, 0, 1, -1, 1};

    std::uint8_t* encoded = pack5(1, weights);

    assert(encoded[0] == 183);


    std::cout << "[TEST 1]: packing worked" << std::endl;

    // TEST 2
    int8_t decoded_weights[5];

    unpack5(1, encoded, decoded_weights);
    for (int i = 0; i < 5; i++) {
        assert(decoded_weights[i] == weights[i]);
    }

    std::cout << "[TEST 2]: unpacking worked" << std::endl;
    
    delete[] encoded;

    return 0;
}

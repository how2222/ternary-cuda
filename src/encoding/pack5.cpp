#include <cstdint>

uint8_t *pack5(int n, const int8_t *weights) //weights must have a size of 5*n
    {
        uint8_t *encoded_weights = new uint8_t[n];
        

        for (int k = 0; k < n; k++) {
            int power_3 = 1;
            int encoded_weight = 0;
            for (int i = 5 * k; i < 5 * k + 5; i++) {
                encoded_weight = encoded_weight + (weights[i] + 1) * power_3;
                power_3 = power_3 * 3;
            }
            
            encoded_weights[k] = static_cast<uint8_t>(encoded_weight);
        }

        return encoded_weights;
    }

void unpack5(int n, uint8_t *packed, int8_t *weights) { // n is the number of groups of 5 weights
    for (int k = 0; k < n; k++) {
        for (int i = 0; i < 5; i++) {
            weights[i] = (packed[k] % 3) - 1;
            packed[k] /= 3;
        }
    }
}


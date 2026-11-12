// General Matrix-Vector Multiplication $\boxed{y=Wx}$
#include <iostream>
#include <vector>
#include <cstdint>

std::vector<float> bitcos_ternary_gemv(int n, int m, const std::vector<uint8_t> P, const std::vector<uint8_t> S, const std::vector<float> x) { //n*m is the number of original weights
    float SUM = 0;
    size_t k = 0;

    std::vector<float> Wx;

    for (size_t i = 0; i < n * m; i++) {
        uint8_t bit_P = (P[i / 8] >> (7 - i % 8)) & 1u;
        
        if (bit_P != 0) {
            uint8_t bit_S = (S[k / 8] >> (7 - k % 8)) & 1u;
            if (bit_S == 1) {
                SUM += -x[i % m];
            } 
            else {
                SUM += x[i % m];
            }
            k++;
        }

        if (i % m == 0 && i > 1) {
            Wx.push_back(SUM);
            SUM = 0;
        }
    }
    Wx.push_back(SUM); // because the encoding is not exactly aligned on bytes (it can be for example less than 2 bytes but more than 1 byte)

    return Wx;
}
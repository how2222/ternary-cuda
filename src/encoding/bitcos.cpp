/* BITCOS Encoding with a maximal padding of 14 bits (negligable at great scale)*/
#include <cstdint>
#include <vector>

std::pair<std::vector<uint8_t>, std::vector<uint8_t>> bitcos_encode(int n, int8_t* weights) {
    std::vector<uint8_t> S;
    std::vector<uint8_t> P;
    size_t k = 0;

    for (int i = 0; i < n; i++) {

        if (k % 8 == 0 && weights[i] != 0)
            S.push_back(0); // adds a zero encoded in 8 bits to the vector S
        
        if (i % 8 == 0)
            P.push_back(0);
            
        if (weights[i] == 0) {
            P[i / 8] &= ~(1u << (i % 8));
        }
            
        if (weights[i] == -1) {
            S[k / 8] |= (1u << (k % 8));
            P[i / 8] |= (1u << (i % 8));
            k++;
        }
           
        if (weights[i] == 1) {
            S[k / 8] &= ~(1u << (k % 8));
            P[i / 8] |= (1u << (i % 8));
            k++;
        }
    }

    return {P, S};
}
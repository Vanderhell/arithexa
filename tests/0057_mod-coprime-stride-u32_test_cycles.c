#include <arithexa/mod_coprime_stride_u32.h>
#include <stdbool.h>
#include <stdint.h>
int main(void)
{
    for (uint32_t modulus = 1u; modulus <= 256u; ++modulus) {
        for (uint32_t stride = 0u; stride < 256u; ++stride) {
            bool seen[256] = { false };
            uint32_t position = 0u, visits = 0u;
            while (!seen[position]) {
                seen[position] = true;
                ++visits;
                position = (position + stride) % modulus;
            }
            if (arithexa_mod_coprime_stride_u32(stride, modulus) !=
                (visits == modulus)) return 1;
        }
    }
    return 0;
}

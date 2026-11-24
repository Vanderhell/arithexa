#include <arithexa/mod_coprime_stride_u32.h>

bool arithexa_mod_coprime_stride_u32(uint32_t stride, uint32_t modulus)
{
    uint32_t a = stride, b = modulus;
    if (modulus == 0u) return false;
    while (b != 0u) {
        uint32_t remainder = a % b;
        a = b;
        b = remainder;
    }
    return a == 1u;
}

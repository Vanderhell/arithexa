#include <arithexa/multirate_gcd_period_u32.h>

uint32_t arithexa_multirate_gcd_period_u32(uint32_t a, uint32_t b)
{
    while (b != 0u) {
        const uint32_t remainder = a % b;
        a = b;
        b = remainder;
    }
    return a;
}

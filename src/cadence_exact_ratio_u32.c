#include <arithexa/cadence_exact_ratio_u32.h>

bool arithexa_cadence_exact_ratio_u32(uint32_t numerator, uint32_t denominator,
                                uint32_t *reduced_numerator,
                                uint32_t *reduced_denominator)
{
    uint32_t a = numerator;
    uint32_t b = denominator;
    uint32_t gcd;
    if (denominator == 0u || reduced_numerator == 0 || reduced_denominator == 0 ||
        reduced_numerator == reduced_denominator) return false;
    while (b != 0u) {
        uint32_t remainder = a % b;
        a = b;
        b = remainder;
    }
    gcd = a;
    *reduced_numerator = numerator / gcd;
    *reduced_denominator = denominator / gcd;
    return true;
}

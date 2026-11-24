#include <arithexa/multirate_lcm_period_u32.h>

#include <stddef.h>

static uint32_t arithexa_gcd_u32(uint32_t a, uint32_t b)
{
    while (b != 0u) {
        const uint32_t remainder = a % b;
        a = b;
        b = remainder;
    }
    return a;
}

bool arithexa_multirate_lcm_period_u32(uint32_t a, uint32_t b, uint32_t *result)
{
    uint32_t reduced;
    uint32_t gcd;

    if (result == NULL) {
        return false;
    }
    if (a == 0u || b == 0u) {
        *result = 0u;
        return true;
    }

    gcd = arithexa_gcd_u32(a, b);
    reduced = a / gcd;
    if (reduced > UINT32_MAX / b) {
        return false;
    }
    *result = reduced * b;
    return true;
}

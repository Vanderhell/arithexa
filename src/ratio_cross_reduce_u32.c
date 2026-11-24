#include <arithexa/ratio_cross_reduce_u32.h>
#include <stddef.h>

static uint32_t gcd32(uint32_t a, uint32_t b)
{
    while (b != 0u) { uint32_t r = a % b; a = b; b = r; }
    return a;
}

bool arithexa_ratio_cross_reduce_u32(uint32_t a, uint32_t b,
                               uint32_t c, uint32_t d,
                               uint32_t *reduced_a, uint32_t *reduced_b,
                               uint32_t *reduced_c, uint32_t *reduced_d)
{
    uint32_t g1, g2;
    if (reduced_a == NULL || reduced_b == NULL || reduced_c == NULL ||
        reduced_d == NULL || b == 0u || d == 0u ||
        reduced_a == reduced_b || reduced_a == reduced_c || reduced_a == reduced_d ||
        reduced_b == reduced_c || reduced_b == reduced_d || reduced_c == reduced_d)
        return false;
    g1 = gcd32(a, d);
    g2 = gcd32(c, b);
    *reduced_a = a / g1;
    *reduced_d = d / g1;
    *reduced_c = c / g2;
    *reduced_b = b / g2;
    return true;
}

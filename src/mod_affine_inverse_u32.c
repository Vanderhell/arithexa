#include <arithexa/mod_affine_inverse_u32.h>
#include <stddef.h>

bool arithexa_mod_affine_inverse_u32(uint32_t multiplier, uint32_t offset,
                               uint32_t y, uint32_t *x)
{
    uint32_t inverse = 1u;
    unsigned i;
    if (x == NULL || (multiplier & 1u) == 0u) return false;
    for (i = 0u; i < 5u; ++i)
        inverse *= 2u - multiplier * inverse;
    *x = inverse * (y - offset);
    return true;
}

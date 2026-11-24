#include <arithexa/mask_next_subset_u32.h>
#include <stddef.h>

bool arithexa_mask_next_subset_u32(uint32_t mask, uint32_t *next)
{
    uint32_t lowbit, ripple, temp;
    unsigned shift = 0u;
    if (mask == 0u || next == NULL) return false;
    lowbit = mask & (UINT32_C(0) - mask);
    ripple = mask + lowbit;
    if (ripple <= mask) return false;
    temp = lowbit;
    while (temp > 1u) { temp >>= 1; ++shift; }
    *next = ripple | (((ripple ^ mask) >> 2) >> shift);
    return true;
}

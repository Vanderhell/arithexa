#include <arithexa/mod_order_u32.h>
#include <stddef.h>

bool arithexa_mod_order_u32(uint32_t a, uint32_t b, int *order)
{
    uint32_t delta;
    if (order == NULL) return false;
    delta = b - a;
    if (delta == UINT32_C(0x80000000)) return false;
    if (delta == 0u) *order = 0;
    else if (delta < UINT32_C(0x80000000)) *order = -1;
    else *order = 1;
    return true;
}

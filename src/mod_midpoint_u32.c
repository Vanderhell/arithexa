#include <arithexa/mod_midpoint_u32.h>

uint32_t arithexa_mod_midpoint_u32(uint32_t from, uint32_t to)
{
    return from + ((to - from) / 2u);
}

#include <stdbool.h>
#include <stdint.h>

bool arithexa_alignment_padding_u32(uint32_t value, uint32_t alignment,
                              uint32_t *padding)
{
    if (padding == 0 || alignment == 0u) return false;
    uint32_t remainder=value%alignment;
    *padding=remainder==0u ? 0u : alignment-remainder;
    return true;
}

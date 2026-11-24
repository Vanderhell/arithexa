#include <arithexa/bounded_cast_u32_u16.h>
#include <limits.h>
#include <stddef.h>

bool arithexa_bounded_cast_u32_u16(uint32_t value, uint16_t *result)
{
    if (result == NULL || value > UINT16_MAX) return false;
    *result = (uint16_t)value;
    return true;
}

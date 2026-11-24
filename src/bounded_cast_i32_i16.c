#include <arithexa/bounded_cast_i32_i16.h>
#include <limits.h>
#include <stddef.h>

bool arithexa_bounded_cast_i32_i16(int32_t value, int16_t *result)
{
    if (result == NULL || value < INT16_MIN || value > INT16_MAX) return false;
    *result = (int16_t)value;
    return true;
}

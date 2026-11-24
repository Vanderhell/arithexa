#include <arithexa/range3_i32.h>

#include <stddef.h>

bool arithexa_range3_i32(int32_t a, int32_t b, int32_t c, uint32_t *range)
{
    int32_t low;
    int32_t high;

    if (range == NULL) return false;

    low = (a < b) ? a : b;
    low = (low < c) ? low : c;
    high = (a > b) ? a : b;
    high = (high > c) ? high : c;

    *range = (uint32_t)high - (uint32_t)low;
    return true;
}

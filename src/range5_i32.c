#include <arithexa/range5_i32.h>
#include <stddef.h>

bool arithexa_range5_i32(int32_t a, int32_t b, int32_t c, int32_t d, int32_t e,
                   uint32_t *range)
{
    int32_t low, high;
    if (range == NULL) return false;
    low = (a < b) ? a : b;
    low = (low < c) ? low : c;
    low = (low < d) ? low : d;
    low = (low < e) ? low : e;
    high = (a > b) ? a : b;
    high = (high > c) ? high : c;
    high = (high > d) ? high : d;
    high = (high > e) ? high : e;
    *range = (uint32_t)high - (uint32_t)low;
    return true;
}

#include <arithexa/bounded_cast_i32_i16.h>
#include <limits.h>
#define CHECK(c) do { if (!(c)) return __LINE__; } while (0)
int main(void)
{
    int16_t out = 17;
    CHECK(arithexa_bounded_cast_i32_i16(INT16_MIN, &out) && out == INT16_MIN);
    CHECK(arithexa_bounded_cast_i32_i16(INT16_MAX, &out) && out == INT16_MAX);
    out = 17;
    CHECK(!arithexa_bounded_cast_i32_i16((int32_t)INT16_MIN - 1, &out) && out == 17);
    CHECK(!arithexa_bounded_cast_i32_i16((int32_t)INT16_MAX + 1, &out) && out == 17);
    CHECK(!arithexa_bounded_cast_i32_i16(0, 0));
    return 0;
}

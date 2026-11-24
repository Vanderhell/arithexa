#include <arithexa/range_normalize_i32.h>
#include <limits.h>
#define CHECK(c) do { if (!(c)) return __LINE__; } while (0)
int main(void)
{
    uint32_t y = 7;
    CHECK(arithexa_range_normalize_i32(-10, -10, 10, &y) && y == 0);
    CHECK(arithexa_range_normalize_i32(10, -10, 10, &y) && y == UINT32_MAX);
    CHECK(arithexa_range_normalize_i32(0, -10, 10, &y) && y == UINT32_C(2147483648));
    y = 7;
    CHECK(!arithexa_range_normalize_i32(11, -10, 10, &y) && y == 7);
    CHECK(!arithexa_range_normalize_i32(0, 1, 1, &y) && y == 7);
    CHECK(!arithexa_range_normalize_i32(0, 0, 1, 0));
    return 0;
}

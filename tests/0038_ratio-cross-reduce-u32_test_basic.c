#include <arithexa/ratio_cross_reduce_u32.h>
#include <limits.h>
#define CHECK(c) do { if (!(c)) return __LINE__; } while (0)
int main(void)
{
    uint32_t a, b, c, d;
    CHECK(arithexa_ratio_cross_reduce_u32(12, 35, 14, 15, &a, &b, &c, &d));
    CHECK(a == 4 && b == 5 && c == 2 && d == 5);
    CHECK(!arithexa_ratio_cross_reduce_u32(1, 0, 2, 3, &a, &b, &c, &d));
    CHECK(!arithexa_ratio_cross_reduce_u32(1, 2, 2, 3, &a, &a, &c, &d));
    return 0;
}

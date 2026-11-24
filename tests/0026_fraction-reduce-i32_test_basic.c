#include <arithexa/fraction_reduce_i32.h>
#include <limits.h>
#define CHECK(c) do { if (!(c)) return __LINE__; } while (0)
int main(void)
{
    int32_t n = 7, d = 8;
    CHECK(arithexa_fraction_reduce_i32(6, -8, &n, &d) && n == -3 && d == 4);
    CHECK(arithexa_fraction_reduce_i32(0, INT32_MIN, &n, &d) && n == 0 && d == 1);
    CHECK(arithexa_fraction_reduce_i32(INT32_MIN, INT32_MIN, &n, &d) && n == 1 && d == 1);
    n = 7; d = 8;
    CHECK(!arithexa_fraction_reduce_i32(1, INT32_MIN, &n, &d) && n == 7 && d == 8);
    CHECK(!arithexa_fraction_reduce_i32(1, 0, &n, &d) && n == 7 && d == 8);
    CHECK(!arithexa_fraction_reduce_i32(1, 2, &n, &n));
    return 0;
}

#include <arithexa/fraction_add_i32.h>
#include <limits.h>
#define CHECK(c) do { if (!(c)) return __LINE__; } while (0)
int main(void)
{
    int32_t n = 9, d = 10;
    CHECK(arithexa_fraction_add_i32(1, 2, 1, 3, &n, &d) && n == 5 && d == 6);
    CHECK(arithexa_fraction_add_i32(1, 2, -1, 2, &n, &d) && n == 0 && d == 1);
    CHECK(arithexa_fraction_add_i32(1, -2, 1, 3, &n, &d) && n == -1 && d == 6);
    n = 9; d = 10;
    CHECK(!arithexa_fraction_add_i32(1, 0, 1, 2, &n, &d) && n == 9 && d == 10);
    CHECK(!arithexa_fraction_add_i32(INT32_MAX, 1, INT32_MAX, 1, &n, &d));
    CHECK(!arithexa_fraction_add_i32(1, 2, 1, 3, &n, &n));
    return 0;
}

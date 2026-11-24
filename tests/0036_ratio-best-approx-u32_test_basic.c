#include <arithexa/ratio_best_approx_u32.h>
#include <limits.h>
#define CHECK(c) do { if (!(c)) return __LINE__; } while (0)
int main(void)
{
    uint32_t n = 7, d = 8;
    CHECK(arithexa_ratio_best_approx_u32(355, 113, 10, &n, &d) && n == 22 && d == 7);
    CHECK(arithexa_ratio_best_approx_u32(5, 2, 20, &n, &d) && n == 5 && d == 2);
    n = 7; d = 8;
    CHECK(!arithexa_ratio_best_approx_u32(1, 0, 10, &n, &d) && n == 7 && d == 8);
    CHECK(!arithexa_ratio_best_approx_u32(1, 2, 0, &n, &d) && n == 7 && d == 8);
    CHECK(!arithexa_ratio_best_approx_u32(1, 2, 10, &n, &n));
    return 0;
}

#include <arithexa/fraction_reduce_i32.h>
#include <limits.h>
#include <stddef.h>

static uint64_t gcd_u64(uint64_t a, uint64_t b)
{
    while (b != 0u) { uint64_t r = a % b; a = b; b = r; }
    return a;
}
static uint64_t abs_i64_u64(int64_t x)
{
    return x < 0 ? (uint64_t)(-(x + 1)) + 1u : (uint64_t)x;
}

bool arithexa_fraction_reduce_i32(int32_t numerator, int32_t denominator,
                             int32_t *reduced_num, int32_t *reduced_den)
{
    int64_t n = numerator, d = denominator;
    uint64_t g;
    if (reduced_num == NULL || reduced_den == NULL ||
        reduced_num == reduced_den || d == 0) return false;
    if (d < 0) { n = -n; d = -d; }
    g = gcd_u64(abs_i64_u64(n), (uint64_t)d);
    n /= (int64_t)g;
    d /= (int64_t)g;
    if (n < INT32_MIN || n > INT32_MAX || d > INT32_MAX) return false;
    *reduced_num = (int32_t)n;
    *reduced_den = (int32_t)d;
    return true;
}

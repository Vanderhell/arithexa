#include <arithexa/range3_i32.h>

#include <assert.h>
#include <limits.h>
#include <stddef.h>
#include <stdint.h>

static uint32_t rng_state = UINT32_C(0x6d2b79f5);

static uint32_t next_u32(void)
{
    uint32_t x = rng_state;
    x ^= x << 13;
    x ^= x >> 17;
    x ^= x << 5;
    rng_state = x;
    return x;
}

static int32_t next_i32(void)
{
    uint32_t u = next_u32();
    if (u <= (uint32_t)INT32_MAX) return (int32_t)u;
    return INT32_MIN + (int32_t)(u - UINT32_C(0x80000000));
}

static uint32_t oracle(int32_t a, int32_t b, int32_t c)
{
    int64_t low = a;
    int64_t high = a;
    if ((int64_t)b < low) low = b;
    if ((int64_t)c < low) low = c;
    if ((int64_t)b > high) high = b;
    if ((int64_t)c > high) high = c;
    return (uint32_t)(high - low);
}

int main(void)
{
    int32_t a, b, c;
    uint32_t got;
    int32_t i, j, k;

    assert(!arithexa_range3_i32(0, 1, 2, NULL));
    assert(arithexa_range3_i32(INT32_MIN, INT32_MAX, 0, &got));
    assert(got == UINT32_MAX);
    assert(arithexa_range3_i32(7, 7, 7, &got) && got == 0);
    assert(arithexa_range3_i32(INT32_MIN, INT32_MIN, INT32_MAX, &got));
    assert(got == UINT32_MAX);

    for (i = -10; i <= 10; ++i) {
        for (j = -10; j <= 10; ++j) {
            for (k = -10; k <= 10; ++k) {
                assert(arithexa_range3_i32(i, j, k, &got));
                assert(got == oracle(i, j, k));
            }
        }
    }

    for (i = 0; i < 200000; ++i) {
        a = next_i32(); b = next_i32(); c = next_i32();
        assert(arithexa_range3_i32(a, b, c, &got));
        assert(got == oracle(a, b, c));
        assert(arithexa_range3_i32(c, a, b, &got));
        assert(got == oracle(a, b, c));
    }
    return 0;
}

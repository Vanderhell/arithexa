#include <arithexa/integer_newton_step_i32.h>
#include <stddef.h>
#include <limits.h>
#include <stdint.h>
#include <stdio.h>
#include <stdbool.h>

#define CHECK(x) do { if (!(x)) { fprintf(stderr, "FAIL %s:%d: %s\n", __FILE__, __LINE__, #x); return 1; } } while (0)

static int64_t trunc_div(int64_t n, int64_t d)
{
    const int64_t q = (n < 0 ? -n : n) / (d < 0 ? -d : d);
    return ((n < 0) != (d < 0)) ? -q : q;
}

static bool reference(int32_t x, int32_t fx, int32_t dfx, int32_t *out)
{
    int64_t r;
    if (dfx == 0) return false;
    r = (int64_t)x - trunc_div(fx, dfx);
    if (r < INT32_MIN || r > INT32_MAX) return false;
    *out = (int32_t)r;
    return true;
}

static int32_t from_bits(uint32_t bits)
{
    if (bits <= (uint32_t)INT32_MAX) return (int32_t)bits;
    return (int32_t)(-1 - (int32_t)(UINT32_MAX - bits));
}

int main(void)
{
    int32_t out, expected;
    int x, f, d;
    uint32_t state = UINT32_C(0xc0ffee51);
    unsigned i;
    CHECK(arithexa_integer_newton_step_i32(10, 3, 2, &out) && out == 9);
    CHECK(arithexa_integer_newton_step_i32(10, -3, 2, &out) && out == 11);
    CHECK(arithexa_integer_newton_step_i32(10, 3, -2, &out) && out == 11);
    out = 42;
    CHECK(!arithexa_integer_newton_step_i32(10, 1, 0, &out) && out == 42);
    CHECK(arithexa_integer_newton_step_i32(0, INT32_MIN, -1, &out) && out == INT32_MIN);
    out = 42;
    CHECK(!arithexa_integer_newton_step_i32(INT32_MIN, 1, 1, &out) && out == 42);
    CHECK(!arithexa_integer_newton_step_i32(0, 1, 1, NULL));
    for (x=-8;x<=8;++x) for (f=-8;f<=8;++f) for (d=-8;d<=8;++d) {
        out = INT32_C(0x12345678);
        bool want = reference(x,f,d,&expected);
        bool got = arithexa_integer_newton_step_i32(x,f,d,&out);
        CHECK(got == want);
        if (want) CHECK(out == expected);
        else CHECK(out == INT32_C(0x12345678));
    }
    for (i=0;i<200000u;++i) {
        int32_t sx, sf, sd;
        state ^= state << 13; state ^= state >> 17; state ^= state << 5; sx=from_bits(state);
        state ^= state << 13; state ^= state >> 17; state ^= state << 5; sf=from_bits(state);
        state ^= state << 13; state ^= state >> 17; state ^= state << 5; sd=from_bits(state);
        if (sd == 0) sd = 1;
        {
            out = INT32_C(0x12345678);
            bool want = reference(sx,sf,sd,&expected);
            bool got = arithexa_integer_newton_step_i32(sx,sf,sd,&out);
            CHECK(got == want);
            if (want) CHECK(out == expected);
            else CHECK(out == INT32_C(0x12345678));
        }
    }
    puts("integer Newton arithmetic tests passed (4913 exhaustive, 200000 seeded)");
    return 0;
}

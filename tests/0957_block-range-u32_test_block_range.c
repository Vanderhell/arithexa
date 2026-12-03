#include <arithexa/block_range_u32.h>
#include <stdint.h>
#include <stdio.h>

#define CHECK(x) do { if (!(x)) { fprintf(stderr, "FAIL %s:%d: %s\n", __FILE__, __LINE__, #x); return 1; } } while (0)
static uint32_t state = UINT32_C(0x95763a21);
static uint32_t next_u32(void) { state ^= state << 13; state ^= state >> 17; state ^= state << 5; return state; }
static uint32_t reference(const uint32_t *values, size_t count)
{
    size_t i; uint32_t lo = values[0], hi = values[0];
    for (i = 1u; i < count; ++i) { if (values[i] < lo) lo = values[i]; if (values[i] > hi) hi = values[i]; }
    return hi - lo;
}
int main(void)
{
    uint32_t out = 123u, one[] = { 7u }, edge[] = { 0u, UINT32_MAX, 4u, 4u };
    uint32_t values[256]; uint32_t iteration; size_t i;
    CHECK(arithexa_block_range_u32(one, 1u, &out) && out == 0u);
    CHECK(arithexa_block_range_u32(edge, 4u, &out) && out == UINT32_MAX);
    CHECK(!arithexa_block_range_u32(edge, 0u, &out) && out == UINT32_MAX);
    CHECK(!arithexa_block_range_u32(NULL, 1u, &out) && out == UINT32_MAX);
    CHECK(!arithexa_block_range_u32(edge, 4u, NULL));
    {
        uint32_t alias[] = { 5u, 10u, 7u };
        CHECK(arithexa_block_range_u32(alias, 3u, &alias[1]));
        CHECK(alias[1] == 5u);
    }
    for (iteration = 0u; iteration < 100000u; ++iteration) {
        const size_t count = 1u + (size_t)(next_u32() & 255u);
        for (i = 0u; i < count; ++i) values[i] = next_u32();
        {
            const uint32_t expected = reference(values, count);
            CHECK(arithexa_block_range_u32(values, count, &out));
            CHECK(out == expected);
        }
    }
    return 0;
}

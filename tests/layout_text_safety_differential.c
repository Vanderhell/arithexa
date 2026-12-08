#include <limits.h>
#include <stddef.h>
#include <stdint.h>

#include <arithexa/layout_visible_range_i32.h>
#include <arithexa/ntc_range_check_u32.h>
#include <arithexa/text_align_offset_i32.h>
#include <arithexa/text_clip_range_i32.h>

#define CHECK(condition) do { if (!(condition)) return __LINE__; } while (0)

static uint32_t next_u32(uint32_t *state)
{
    *state = *state * UINT32_C(1664525) + UINT32_C(1013904223);
    return *state;
}

static int32_t next_i32(uint32_t *state)
{
    const uint32_t bits = next_u32(state);
    const int64_t value = bits <= (uint32_t)INT32_MAX
        ? (int64_t)bits : (int64_t)bits - INT64_C(4294967296);
    return (int32_t)value;
}

static uint32_t ceil_div_u64(uint64_t numerator, uint32_t denominator)
{
    const uint64_t quotient = numerator / denominator;
    const uint64_t remainder = numerator % denominator;
    return (uint32_t)(quotient + (remainder != 0u ? 1u : 0u));
}

static int test_layout_visible_range(void)
{
    uint32_t state = UINT32_C(0x71a1b2c3);
    uint32_t n;
    static const uint32_t edges[] = {0u, 1u, 2u, UINT32_MAX - 1u, UINT32_MAX};
    size_t i, j;

    for (i = 0u; i < sizeof(edges) / sizeof(edges[0]); ++i) {
        for (j = 0u; j < sizeof(edges) / sizeof(edges[0]); ++j) {
            const uint32_t extent = edges[i];
            const uint32_t count = edges[j];
            const uint32_t offset = edges[(i + j) % 5u];
            const uint32_t viewport = edges[(i * 3u + j) % 5u];
            uint32_t first = UINT32_C(0x12345678), end = UINT32_C(0x87654321);
            if (extent == 0u) {
                CHECK(!arithexa_layout_visible_range_i32(offset, viewport, extent,
                                                         count, &first, &end));
                CHECK(first == UINT32_C(0x12345678) && end == UINT32_C(0x87654321));
            } else {
                const uint64_t total = (uint64_t)extent * count;
                const uint64_t begin = offset < total ? offset : total;
                const uint64_t raw_end = (uint64_t)offset + viewport;
                const uint64_t finish = raw_end < total ? raw_end : total;
                uint32_t expected_first = viewport == 0u
                    ? ceil_div_u64(begin, extent) : (uint32_t)(begin / extent);
                uint32_t expected_end = viewport == 0u ? expected_first
                    : ceil_div_u64(finish, extent);
                if (expected_end > count) expected_end = count;
                CHECK(arithexa_layout_visible_range_i32(offset, viewport, extent,
                                                        count, &first, &end));
                CHECK(first == expected_first && end == expected_end);
            }
        }
    }

    for (n = 0u; n < UINT32_C(100000); ++n) {
        const uint32_t offset = next_u32(&state);
        const uint32_t viewport = next_u32(&state);
        const uint32_t extent = next_u32(&state);
        const uint32_t count = next_u32(&state);
        uint32_t first = UINT32_C(0x11112222), end = UINT32_C(0x33334444);
        if (extent == 0u) {
            CHECK(!arithexa_layout_visible_range_i32(offset, viewport, extent,
                                                     count, &first, &end));
            CHECK(first == UINT32_C(0x11112222) && end == UINT32_C(0x33334444));
        } else {
            const uint64_t total = (uint64_t)extent * count;
            const uint64_t begin = offset < total ? offset : total;
            const uint64_t raw_end = (uint64_t)offset + viewport;
            const uint64_t finish = raw_end < total ? raw_end : total;
            uint32_t expected_first = viewport == 0u
                ? ceil_div_u64(begin, extent) : (uint32_t)(begin / extent);
            uint32_t expected_end = viewport == 0u ? expected_first
                : ceil_div_u64(finish, extent);
            if (expected_end > count) expected_end = count;
            CHECK(arithexa_layout_visible_range_i32(offset, viewport, extent,
                                                    count, &first, &end));
            CHECK(first == expected_first && end == expected_end);
        }
    }

    {
        uint32_t first = 7u, end = 9u;
        CHECK(!arithexa_layout_visible_range_i32(1u, 1u, 1u, 1u, &first, &first));
        CHECK(first == 7u && end == 9u);
        CHECK(!arithexa_layout_visible_range_i32(1u, 1u, 1u, 1u, NULL, &end));
        CHECK(end == 9u);
    }
    return 0;
}

static int test_ntc_range(void)
{
    uint32_t state = UINT32_C(0x2d0c77a1);
    uint32_t n;
    static const uint32_t edge[] = {0u, 1u, UINT32_MAX - 1u, UINT32_MAX};
    size_t i, j, k;
    for (i = 0u; i < 4u; ++i)
        for (j = 0u; j < 4u; ++j)
            for (k = 0u; k < 4u; ++k) {
                const uint32_t value = edge[i], low = edge[j], high = edge[k];
                const int expected = low <= high && value >= low && value <= high;
                CHECK((int)arithexa_ntc_range_check_u32(value, low, high) == expected);
            }
    for (n = 0u; n < UINT32_C(100000); ++n) {
        const uint32_t value = next_u32(&state);
        const uint32_t low = next_u32(&state);
        const uint32_t high = next_u32(&state);
        const int expected = low <= high && value >= low && value <= high;
        CHECK((int)arithexa_ntc_range_check_u32(value, low, high) == expected);
    }
    return 0;
}

static int64_t floor_half(int64_t value)
{
    if (value >= 0) return value / 2;
    return -((-value + 1) / 2);
}

static int test_text_alignment(void)
{
    uint32_t state = UINT32_C(0x88591aef);
    uint32_t n;
    static const int32_t edge[] = {0, 1, INT32_MAX, INT32_MIN + 1, INT32_MIN};
    size_t i, j, a;
    for (i = 0u; i < 5u; ++i)
        for (j = 0u; j < 5u; ++j)
            for (a = 0u; a < 4u; ++a) {
                const int32_t container = edge[i] < 0 ? 0 : edge[i];
                const int32_t text = edge[j] < 0 ? 0 : edge[j];
                int32_t output = INT32_C(0x12345678);
                const int valid = a <= 2u;
                int64_t expected = 0;
                if (a == 1u) expected = floor_half((int64_t)container - text);
                if (a == 2u) expected = (int64_t)container - text;
                CHECK((int)arithexa_text_align_offset_i32(container, text,
                      (uint32_t)a, &output) == valid);
                if (valid) CHECK(output == (int32_t)expected);
                else CHECK(output == INT32_C(0x12345678));
            }
    for (n = 0u; n < UINT32_C(100000); ++n) {
        const int32_t raw_container = next_i32(&state);
        const int32_t raw_text = next_i32(&state);
        const int32_t container = raw_container < 0 ? 0 : raw_container;
        const int32_t text = raw_text < 0 ? 0 : raw_text;
        const uint32_t alignment = next_u32(&state) % 4u;
        const int valid = alignment <= 2u;
        int64_t expected = 0;
        int32_t output = INT32_C(0x76543210);
        if (alignment == 1u) expected = floor_half((int64_t)container - text);
        if (alignment == 2u) expected = (int64_t)container - text;
        CHECK((int)arithexa_text_align_offset_i32(container, text,
              alignment, &output) == valid);
        if (valid) CHECK(output == (int32_t)expected);
        else CHECK(output == INT32_C(0x76543210));
    }
    {
        int32_t output = 91;
        CHECK(!arithexa_text_align_offset_i32(-1, 0, 0u, &output));
        CHECK(output == 91);
        CHECK(!arithexa_text_align_offset_i32(0, -1, 0u, &output));
        CHECK(output == 91);
        CHECK(!arithexa_text_align_offset_i32(0, 0, 0u, NULL));
    }
    return 0;
}

static int test_text_clip(void)
{
    uint32_t state = UINT32_C(0x3f7219ab);
    uint32_t n;
    static const int32_t positions[] = {INT32_MIN, -2, -1, 0, 1, 2, INT32_MAX};
    static const int32_t lengths[] = {0, 1, 2, INT32_MAX};
    size_t i, j, k;
    for (i = 0u; i < 7u; ++i)
        for (j = 0u; j < 4u; ++j)
            for (k = 0u; k < 4u; ++k) {
                const int32_t x = positions[i], width = lengths[j], viewport = lengths[k];
                const int64_t left = x > 0 ? x : 0;
                const int64_t right_edge = (int64_t)x + width;
                const int64_t right = right_edge < viewport ? right_edge : viewport;
                int64_t source = left - x, visible = right > left ? right - left : 0;
                int32_t source_out = 77, visible_out = 88;
                if (visible == 0) {
                    source = -(int64_t)x;
                    if (source < 0) source = 0;
                    if (source > width) source = width;
                }
                CHECK(arithexa_text_clip_range_i32(x, width, viewport,
                                                   &source_out, &visible_out));
                CHECK(source_out == (int32_t)source && visible_out == (int32_t)visible);
            }
    for (n = 0u; n < UINT32_C(100000); ++n) {
        const int32_t x = next_i32(&state);
        const int32_t width = (int32_t)(next_u32(&state) & UINT32_C(0x7fffffff));
        const int32_t viewport = (int32_t)(next_u32(&state) & UINT32_C(0x7fffffff));
        const int64_t left = x > 0 ? x : 0;
        const int64_t right_edge = (int64_t)x + width;
        const int64_t right = right_edge < viewport ? right_edge : viewport;
        int64_t source = left - x, visible = right > left ? right - left : 0;
        int32_t source_out = INT32_C(0x12345678), visible_out = INT32_C(0x76543210);
        if (visible == 0) {
            source = -(int64_t)x;
            if (source < 0) source = 0;
            if (source > width) source = width;
        }
        CHECK(arithexa_text_clip_range_i32(x, width, viewport,
                                           &source_out, &visible_out));
        CHECK(source_out == (int32_t)source && visible_out == (int32_t)visible);
    }
    {
        int32_t source = 3, visible = 4;
        CHECK(!arithexa_text_clip_range_i32(0, -1, 1, &source, &visible));
        CHECK(source == 3 && visible == 4);
        CHECK(!arithexa_text_clip_range_i32(0, 1, -1, &source, &visible));
        CHECK(source == 3 && visible == 4);
        CHECK(!arithexa_text_clip_range_i32(0, 1, 1, &source, &source));
        CHECK(source == 3);
        CHECK(!arithexa_text_clip_range_i32(0, 1, 1, NULL, &visible));
        CHECK(visible == 4);
    }
    return 0;
}

int main(void)
{
    int result = test_layout_visible_range();
    if (result != 0) return result;
    result = test_ntc_range();
    if (result != 0) return result;
    result = test_text_alignment();
    if (result != 0) return result;
    return test_text_clip();
}

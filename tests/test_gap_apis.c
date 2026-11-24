#include <arithexa/layout_visible_range_i32.h>
#include <arithexa/ntc_range_check_u32.h>
#include <arithexa/text_align_offset_i32.h>
#include <arithexa/text_clip_range_i32.h>
#include <arithexa/u32_headroom_experiment.h>
#include <limits.h>
#include <stdint.h>

#define CHECK(c) do { if (!(c)) return __LINE__; } while (0)

static uint32_t state = UINT32_C(0xA17E4A31);
static uint32_t next_u32(void)
{
    state ^= state << 13;
    state ^= state >> 17;
    state ^= state << 5;
    return state;
}

static uint8_t headroom_reference(uint32_t value)
{
    uint32_t quotient;
    uint8_t result = 0u;
    if (value == 0u) return 31u;
    quotient = UINT32_MAX / value;
    while (quotient > 1u) {
        quotient >>= 1;
        ++result;
    }
    return result;
}

static void layout_reference(uint32_t offset, uint32_t viewport,
                             uint32_t extent, uint32_t count,
                             uint32_t *first, uint32_t *end)
{
    const uint64_t total = (uint64_t)extent * count;
    uint64_t left = offset;
    uint64_t right = (uint64_t)offset + viewport;
    if (left > total) left = total;
    if (viewport == 0u) {
        *first = (uint32_t)(left / extent + (left % extent != 0u));
        *end = *first;
    } else {
        if (right > total) right = total;
        *first = (uint32_t)(left / extent);
        *end = (uint32_t)(right / extent + (right % extent != 0u));
        if (*end > count) *end = count;
    }
}

int main(void)
{
    uint32_t first, end, i;
    int32_t offset, source, visible;
    CHECK(arithexa_layout_visible_range_i32(15u, 10u, 10u, 8u, &first, &end));
    CHECK(first == 1u && end == 3u);
    first = 11u; end = 12u;
    CHECK(!arithexa_layout_visible_range_i32(0u, 1u, 0u, 2u, &first, &end));
    CHECK(first == 11u && end == 12u);
    CHECK(!arithexa_layout_visible_range_i32(0u, 1u, 1u, 2u, &first, &first));
    CHECK(first == 11u);
    CHECK(arithexa_layout_visible_range_i32(UINT32_MAX, 0u, UINT32_MAX,
                                            UINT32_MAX, &first, &end));
    CHECK(first == 1u && end == 1u);

    CHECK(arithexa_ntc_range_check_u32(100u, 100u, 200u));
    CHECK(arithexa_ntc_range_check_u32(200u, 100u, 200u));
    CHECK(!arithexa_ntc_range_check_u32(99u, 100u, 200u));
    CHECK(!arithexa_ntc_range_check_u32(UINT32_MAX, 100u, 99u));

    CHECK(arithexa_text_align_offset_i32(100, 20, 0u, &offset) && offset == 0);
    CHECK(arithexa_text_align_offset_i32(100, 20, 1u, &offset) && offset == 40);
    CHECK(arithexa_text_align_offset_i32(20, 25, 1u, &offset) && offset == -3);
    CHECK(arithexa_text_align_offset_i32(20, 25, 2u, &offset) && offset == -5);
    offset = 71;
    CHECK(!arithexa_text_align_offset_i32(20, 25, 3u, &offset) && offset == 71);
    CHECK(!arithexa_text_align_offset_i32(-1, 0, 0u, &offset) && offset == 71);
    CHECK(arithexa_text_align_offset_i32(INT32_MAX, 0, 2u, &offset) && offset == INT32_MAX);

    CHECK(arithexa_text_clip_range_i32(-5, 10, 20, &source, &visible));
    CHECK(source == 5 && visible == 5);
    CHECK(arithexa_text_clip_range_i32(5, 10, 20, &source, &visible));
    CHECK(source == 0 && visible == 10);
    CHECK(arithexa_text_clip_range_i32(25, 10, 20, &source, &visible));
    CHECK(source == 0 && visible == 0);
    source = 91; visible = 92;
    CHECK(!arithexa_text_clip_range_i32(0, -1, 20, &source, &visible));
    CHECK(source == 91 && visible == 92);
    CHECK(!arithexa_text_clip_range_i32(0, 1, 20, &source, &source));
    CHECK(source == 91);
    CHECK(arithexa_text_clip_range_i32(INT32_MIN, INT32_MAX, INT32_MAX,
                                       &source, &visible));
    CHECK(source == INT32_MAX && visible == 0);

    CHECK(arithexa_u32_headroom_experiment(0u) == 31u);
    CHECK(arithexa_u32_headroom_experiment(1u) == 31u);
    CHECK(arithexa_u32_headroom_experiment(2u) == 30u);
    CHECK(arithexa_u32_headroom_experiment(UINT32_MAX) == 0u);

    for (i = 0u; i < 100000u; ++i) {
        uint32_t a = next_u32(), b = next_u32(), value = next_u32();
        uint32_t target, minimum, maximum, item = (next_u32() | 1u), count = next_u32();
        uint32_t viewport = next_u32(), expected_first, expected_end;
        int32_t container = (int32_t)(a & INT32_MAX);
        int32_t text = (int32_t)(b & INT32_MAX);
        uint32_t alignment = next_u32() % 3u;
        int64_t difference = (int64_t)container - text;
        int32_t expected_align = alignment == 0u ? 0 :
            (alignment == 1u ? (int32_t)(difference / 2 -
             (difference < 0 && difference % 2 != 0 ? 1 : 0)) : (int32_t)difference);
        int32_t x = (int32_t)a;
        int32_t width = (int32_t)(b & INT32_MAX);
        int32_t view = (int32_t)(next_u32() & INT32_MAX);
        int64_t left = x, right = (int64_t)x + width;
        int64_t clipped_left = left > 0 ? left : 0;
        int64_t clipped_right = right < view ? right : view;
        int32_t expected_source, expected_visible;
        if (clipped_right <= clipped_left) {
            int64_t s = -left;
            if (s < 0) s = 0;
            if (s > width) s = width;
            expected_source = (int32_t)s;
            expected_visible = 0;
        } else {
            expected_source = (int32_t)(clipped_left - left);
            expected_visible = (int32_t)(clipped_right - clipped_left);
        }
        minimum = a < b ? a : b;
        maximum = a > b ? a : b;
        target = next_u32();
        CHECK(arithexa_ntc_range_check_u32(target, minimum, maximum) ==
              (target >= minimum && target <= maximum));
        CHECK(arithexa_u32_headroom_experiment(value) == headroom_reference(value));
        CHECK(arithexa_text_align_offset_i32(container, text, alignment, &offset));
        CHECK(offset == expected_align);
        CHECK(arithexa_text_clip_range_i32(x, width, view, &source, &visible));
        CHECK(source == expected_source && visible == expected_visible);
        layout_reference(a, viewport, item, count, &expected_first, &expected_end);
        CHECK(arithexa_layout_visible_range_i32(a, viewport, item, count, &first, &end));
        CHECK(first == expected_first && end == expected_end);
    }
    return 0;
}

#include "../include/pc_span_clip_u32.h"
#include "roundmath/offset_range_check_u32.h"
#include "roundmath/span_intersection_u32.h"
#include <stddef.h>
#include <stdint.h>

static uint32_t state = UINT32_C(0x2292C0DE);

static uint32_t next_u32(void)
{
    state ^= state << 13u;
    state ^= state >> 17u;
    state ^= state << 5u;
    return state;
}

static int check(uint32_t start, uint32_t length, uint32_t capacity)
{
    const uint64_t end = (uint64_t)start + length;
    const int valid = end <= UINT32_MAX;
    uint32_t expected_start = UINT32_C(0x13579BDF);
    uint32_t expected_length = UINT32_C(0x2468ACE0);
    if (valid) {
        const uint32_t cs = start < capacity ? start : capacity;
        uint64_t ce = end < capacity ? end : capacity;
        if (ce < cs) ce = cs;
        expected_start = cs;
        expected_length = (uint32_t)(ce - cs);
    }
    uint32_t out_start = UINT32_C(0x13579BDF);
    uint32_t out_length = UINT32_C(0x2468ACE0);
    const int actual = pc_span_clip_u32(start, length, capacity,
                                        &out_start, &out_length);
    int composed = 0;
    uint32_t comp_start = UINT32_C(0x13579BDF), comp_length = UINT32_C(0x2468ACE0);
    if (pc_offset_range_check_u32(start, length, UINT32_MAX)) {
        if (start >= capacity || length == 0u || capacity == 0u) {
            comp_start = start < capacity ? start : capacity;
            comp_length = 0u;
            composed = 1;
        } else if (pc_span_intersection_u32(start, length, 0u, capacity,
                                            &comp_start, &comp_length)) {
            composed = 1;
        }
    }
    if (actual != valid || composed != valid) return 1;
    return !valid ? (out_start == expected_start && out_length == expected_length ? 0 : 2) :
           (out_start == expected_start && out_length == expected_length &&
            comp_start == expected_start && comp_length == expected_length ? 0 : 3);
}

int main(void)
{
    static const uint32_t edges[] = {
        0u, 1u, 2u, UINT32_MAX - 2u, UINT32_MAX - 1u, UINT32_MAX
    };
    uint32_t i, j, k, start, length, capacity, checks = 0u;
    for (start = 0u; start < 256u; ++start)
        for (length = 0u; length < 256u; ++length)
            for (capacity = 0u; capacity < 256u; ++capacity) {
                if (check(start, length, capacity) != 0) return 1;
                ++checks;
            }
    for (i = 0u; i < (uint32_t)(sizeof(edges) / sizeof(edges[0])); ++i)
        for (j = 0u; j < (uint32_t)(sizeof(edges) / sizeof(edges[0])); ++j)
            for (k = 0u; k < (uint32_t)(sizeof(edges) / sizeof(edges[0])); ++k) {
                if (check(edges[i], edges[j], edges[k]) != 0) return 2;
                ++checks;
            }
    for (i = 0u; i < 1000000u; ++i) {
        start = next_u32(); length = next_u32(); capacity = next_u32();
        if (check(start, length, capacity) != 0) return 3;
        ++checks;
    }
    if (checks != UINT32_C(17777432)) return 4;
    {
        uint32_t x = 11u, y = 22u;
        if (pc_span_clip_u32(0u, 1u, 1u, NULL, &y) || y != 22u) return 5;
        if (pc_span_clip_u32(0u, 1u, 1u, &x, &x) || x != 11u) return 6;
        if (pc_span_clip_u32(UINT32_MAX - 1u, 2u, UINT32_MAX, &x, &y)) return 7;
    }
    return 0;
}

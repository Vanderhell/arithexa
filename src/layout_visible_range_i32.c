#include <arithexa/layout_visible_range_i32.h>
#include <stddef.h>

bool arithexa_layout_visible_range_i32(uint32_t offset, uint32_t viewport,
                                 uint32_t item_extent, uint32_t count,
                                 uint32_t *first, uint32_t *end)
{
    uint64_t total, lo, hi, first64, end64;
    if (first == NULL || end == NULL || first == end || item_extent == 0u) return false;
    total = (uint64_t)item_extent * (uint64_t)count;
    lo = (uint64_t)offset < total ? (uint64_t)offset : total;
    if (viewport == 0u) {
        first64 = lo / item_extent + ((lo % item_extent) != 0u ? UINT64_C(1) : UINT64_C(0));
        *first = (uint32_t)first64;
        *end = (uint32_t)first64;
        return true;
    }
    hi = (uint64_t)offset + (uint64_t)viewport;
    if (hi > total) hi = total;
    first64 = lo / item_extent;
    end64 = hi / item_extent + ((hi % item_extent) != 0u ? UINT64_C(1) : UINT64_C(0));
    if (end64 > count) end64 = count;
    *first = (uint32_t)first64;
    *end = (uint32_t)end64;
    return true;
}

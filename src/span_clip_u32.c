#include <arithexa/span_clip_u32.h>
#include <stddef.h>

bool arithexa_span_clip_u32(uint32_t start, uint32_t length, uint32_t capacity,
                      uint32_t *out_start, uint32_t *out_length)
{
    uint32_t end, clipped_start, clipped_end;
    if (out_start == NULL || out_length == NULL || out_start == out_length ||
        length > UINT32_MAX - start) {
        return false;
    }
    end = start + length;
    clipped_start = start < capacity ? start : capacity;
    clipped_end = end < capacity ? end : capacity;
    if (clipped_end < clipped_start) {
        clipped_end = clipped_start;
    }
    *out_start = clipped_start;
    *out_length = clipped_end - clipped_start;
    return true;
}

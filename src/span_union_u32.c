#include <arithexa/span_union_u32.h>
#include <stddef.h>

bool arithexa_span_union_u32(uint32_t a_start, uint32_t a_length,
                       uint32_t b_start, uint32_t b_length,
                       uint32_t *out_start, uint32_t *out_length)
{
    uint32_t a_end, b_end, start, end;
    if (out_start == NULL || out_length == NULL || out_start == out_length ||
        a_length > UINT32_MAX - a_start ||
        b_length > UINT32_MAX - b_start) {
        return false;
    }
    if (a_length == 0u && b_length == 0u) {
        return false;
    }
    if (a_length == 0u) {
        *out_start = b_start;
        *out_length = b_length;
        return true;
    }
    if (b_length == 0u) {
        *out_start = a_start;
        *out_length = a_length;
        return true;
    }
    a_end = a_start + a_length;
    b_end = b_start + b_length;
    if (a_end < b_start || b_end < a_start) {
        return false;
    }
    start = a_start < b_start ? a_start : b_start;
    end = a_end > b_end ? a_end : b_end;
    *out_start = start;
    *out_length = end - start;
    return true;
}

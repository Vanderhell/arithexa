#include <arithexa/span_split_u32.h>
#include <stddef.h>
bool arithexa_span_split_u32(uint32_t start, uint32_t length, uint32_t split_at,
                       uint32_t *left_start, uint32_t *left_length,
                       uint32_t *right_start, uint32_t *right_length)
{
    uint32_t end;
    if (left_start == NULL || left_length == NULL || right_start == NULL ||
        right_length == NULL || left_start == left_length ||
        left_start == right_start || left_start == right_length ||
        left_length == right_start || left_length == right_length ||
        right_start == right_length || length > UINT32_MAX - start) return false;
    end = start + length;
    if (split_at < start || split_at > end) return false;
    *left_start = start;
    *left_length = split_at - start;
    *right_start = split_at;
    *right_length = end - split_at;
    return true;
}

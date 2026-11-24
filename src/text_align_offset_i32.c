#include <arithexa/text_align_offset_i32.h>
#include <stddef.h>

bool arithexa_text_align_offset_i32(int32_t container_width, int32_t text_width,
                              uint32_t alignment, int32_t *offset)
{
    int64_t difference, result;
    if (offset == NULL || container_width < 0 || text_width < 0 || alignment > 2u) return false;
    difference = (int64_t)container_width - text_width;
    if (alignment == 0u) result = 0;
    else if (alignment == 1u) {
        result = difference / 2;
        if (difference < 0 && difference % 2 != 0) --result;
    } else result = difference;
    *offset = (int32_t)result;
    return true;
}

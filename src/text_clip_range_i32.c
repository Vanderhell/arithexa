#include <arithexa/text_clip_range_i32.h>
#include <stddef.h>

bool arithexa_text_clip_range_i32(int32_t text_x, int32_t text_width,
                            int32_t viewport_width, int32_t *source_offset,
                            int32_t *visible_width)
{
    int64_t left, right, clipped_left, clipped_right, source, length;
    if (source_offset == NULL || visible_width == NULL || source_offset == visible_width ||
        text_width < 0 || viewport_width < 0) return false;
    left = text_x;
    right = left + text_width;
    clipped_left = left > 0 ? left : 0;
    clipped_right = right < viewport_width ? right : viewport_width;
    if (clipped_right <= clipped_left) {
        source = -left;
        if (source < 0) source = 0;
        if (source > text_width) source = text_width;
        length = 0;
    } else {
        source = clipped_left - left;
        length = clipped_right - clipped_left;
    }
    *source_offset = (int32_t)source;
    *visible_width = (int32_t)length;
    return true;
}

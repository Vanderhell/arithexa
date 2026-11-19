#ifndef RM_TEXT_CLIP_RANGE_I32_H
#define RM_TEXT_CLIP_RANGE_I32_H
#include <stdbool.h>
#include <stdint.h>
bool pc_text_clip_range_i32(int32_t text_x, int32_t text_width,
                            int32_t viewport_width, int32_t *source_offset,
                            int32_t *visible_width);
#endif

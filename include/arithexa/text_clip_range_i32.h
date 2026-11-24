#ifndef ARITHEXA_API_TEXT_CLIP_RANGE_I32_H
#define ARITHEXA_API_TEXT_CLIP_RANGE_I32_H
#include <stdbool.h>
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif
bool arithexa_text_clip_range_i32(int32_t text_x, int32_t text_width,
                            int32_t viewport_width, int32_t *source_offset,
                            int32_t *visible_width);
#ifdef __cplusplus
}
#endif

#endif /* ARITHEXA_API_TEXT_CLIP_RANGE_I32_H */

#ifndef RM_TEXT_ALIGN_OFFSET_I32_H
#define RM_TEXT_ALIGN_OFFSET_I32_H
#include <stdbool.h>
#include <stdint.h>
bool pc_text_align_offset_i32(int32_t container_width, int32_t text_width,
                              uint32_t alignment, int32_t *offset);
#endif

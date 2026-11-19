#ifndef RM_SPAN_CLIP_U32_H
#define RM_SPAN_CLIP_U32_H

#include <stdbool.h>
#include <stdint.h>

/* Clip a valid half-open uint32 span to [0, capacity). */
bool pc_span_clip_u32(uint32_t start, uint32_t length, uint32_t capacity,
                      uint32_t *out_start, uint32_t *out_length);

#endif

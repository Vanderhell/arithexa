#ifndef ARITHEXA_API_SPAN_CLIP_U32_H
#define ARITHEXA_API_SPAN_CLIP_U32_H

#include <stdbool.h>
#include <stdint.h>

/* Clip a valid half-open uint32 span to [0, capacity). */
#ifdef __cplusplus
extern "C" {
#endif
bool arithexa_span_clip_u32(uint32_t start, uint32_t length, uint32_t capacity,
                      uint32_t *out_start, uint32_t *out_length);

#ifdef __cplusplus
}
#endif

#endif /* ARITHEXA_API_SPAN_CLIP_U32_H */

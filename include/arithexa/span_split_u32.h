#ifndef ARITHEXA_API_SPAN_SPLIT_U32_H
#define ARITHEXA_API_SPAN_SPLIT_U32_H
#include <stdbool.h>
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif
bool arithexa_span_split_u32(uint32_t start, uint32_t length, uint32_t split_at,
                       uint32_t *left_start, uint32_t *left_length,
                       uint32_t *right_start, uint32_t *right_length);
#ifdef __cplusplus
}
#endif

#endif /* ARITHEXA_API_SPAN_SPLIT_U32_H */

#ifndef ARITHEXA_API_SPAN_UNION_U32_H
#define ARITHEXA_API_SPAN_UNION_U32_H

#include <stdbool.h>
#include <stdint.h>

/* Write an exact nonempty union if it is a single contiguous half-open span. */
#ifdef __cplusplus
extern "C" {
#endif
bool arithexa_span_union_u32(uint32_t a_start, uint32_t a_length,
                       uint32_t b_start, uint32_t b_length,
                       uint32_t *out_start, uint32_t *out_length);

#ifdef __cplusplus
}
#endif

#endif /* ARITHEXA_API_SPAN_UNION_U32_H */

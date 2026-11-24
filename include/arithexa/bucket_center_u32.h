#ifndef ARITHEXA_API_BUCKET_CENTER_U32_H
#define ARITHEXA_API_BUCKET_CENTER_U32_H
#include <stdbool.h>
#include <stdint.h>
/* Return the lower integer at the midpoint of bucket index's equal-width cell. */
#ifdef __cplusplus
extern "C" {
#endif
bool arithexa_bucket_center_u32(uint32_t index, uint32_t count, uint32_t *center);
#ifdef __cplusplus
}
#endif

#endif /* ARITHEXA_API_BUCKET_CENTER_U32_H */

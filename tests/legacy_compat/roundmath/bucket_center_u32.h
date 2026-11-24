#ifndef RM_BUCKET_CENTER_U32_H
#define RM_BUCKET_CENTER_U32_H
#include <stdbool.h>
#include <stdint.h>
/* Return the lower integer at the midpoint of bucket index's equal-width cell. */
bool pc_bucket_center_u32(uint32_t index, uint32_t count, uint32_t *center);
#endif

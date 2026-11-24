#ifndef ARITHEXA_API_UNIFORM_BUCKET_U32_H
#define ARITHEXA_API_UNIFORM_BUCKET_U32_H
#include <stdbool.h>
#include <stdint.h>
/* Map a uniform 32-bit word to one of count equiprobable-ish buckets. */
#ifdef __cplusplus
extern "C" {
#endif
bool arithexa_uniform_bucket_u32(uint32_t random_word, uint32_t count,
                           uint32_t *bucket);
#ifdef __cplusplus
}
#endif

#endif /* ARITHEXA_API_UNIFORM_BUCKET_U32_H */

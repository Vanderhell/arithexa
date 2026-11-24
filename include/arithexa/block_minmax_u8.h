#ifndef ARITHEXA_API_BLOCK_MINMAX_U8_H
#define ARITHEXA_API_BLOCK_MINMAX_U8_H
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
/* Reduce a nonempty byte block. Outputs are committed only on success.
 * Output objects must be distinct and must not overlap samples[0..count). */
#ifdef __cplusplus
extern "C" {
#endif
bool arithexa_block_minmax_u8(const uint8_t *samples, size_t count,
                        uint8_t *minimum, uint8_t *maximum);
#ifdef __cplusplus
}
#endif

#endif /* ARITHEXA_API_BLOCK_MINMAX_U8_H */

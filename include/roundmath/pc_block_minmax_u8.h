#ifndef RM_BLOCK_MINMAX_U8_H
#define RM_BLOCK_MINMAX_U8_H
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
/* Reduce a nonempty byte block. Outputs are committed only on success.
 * Output objects must be distinct and must not overlap samples[0..count). */
bool pc_block_minmax_u8(const uint8_t *samples, size_t count,
                        uint8_t *minimum, uint8_t *maximum);
#endif

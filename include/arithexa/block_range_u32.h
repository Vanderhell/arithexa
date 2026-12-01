#ifndef ARITHEXA_API_BLOCK_RANGE_U32_H
#define ARITHEXA_API_BLOCK_RANGE_U32_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/*
 * Store max(values[0..count-1]) - min(values[0..count-1]) in *range.
 * Returns false if values or range is NULL, or count is zero. On failure,
 * *range is unchanged. The input array is read-only and must contain count
 * elements. Because the output is written after the scan, it may overlap an
 * input element without affecting the calculation.
 */
bool arithexa_block_range_u32(const uint32_t *values, size_t count,
                              uint32_t *range);

#ifdef __cplusplus
}
#endif

#endif /* ARITHEXA_API_BLOCK_RANGE_U32_H */

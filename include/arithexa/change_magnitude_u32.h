#ifndef ARITHEXA_API_CHANGE_MAGNITUDE_U32_H
#define ARITHEXA_API_CHANGE_MAGNITUDE_U32_H

#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/*
 * Store the exact absolute difference |new_value - old_value| in *magnitude.
 * The result range is 0 through UINT32_MAX, including the distance between
 * INT32_MIN and INT32_MAX. Returns false for a NULL output pointer; on failure
 * no output is written.
 */
bool arithexa_change_magnitude_u32(int32_t old_value, int32_t new_value,
                                   uint32_t *magnitude);

#ifdef __cplusplus
}
#endif
#endif /* ARITHEXA_API_CHANGE_MAGNITUDE_U32_H */

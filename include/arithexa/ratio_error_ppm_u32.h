#ifndef ARITHEXA_API_RATIO_ERROR_PPM_U32_H
#define ARITHEXA_API_RATIO_ERROR_PPM_U32_H
#include <stdbool.h>
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif
bool arithexa_ratio_error_ppm_u32(uint32_t actual, uint32_t reference,
                            uint32_t *error_ppm);
#ifdef __cplusplus
}
#endif

#endif /* ARITHEXA_API_RATIO_ERROR_PPM_U32_H */

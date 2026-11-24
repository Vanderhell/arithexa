#ifndef RM_RATIO_ERROR_PPM_U32_H
#define RM_RATIO_ERROR_PPM_U32_H
#include <stdbool.h>
#include <stdint.h>
bool pc_ratio_error_ppm_u32(uint32_t actual, uint32_t reference,
                            uint32_t *error_ppm);
#endif

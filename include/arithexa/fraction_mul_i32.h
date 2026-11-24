#ifndef ARITHEXA_API_FRACTION_MUL_I32_H
#define ARITHEXA_API_FRACTION_MUL_I32_H
#include <stdbool.h>
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif
bool arithexa_fraction_mul_i32(int32_t a_num, int32_t a_den,
                         int32_t b_num, int32_t b_den,
                         int32_t *result_num, int32_t *result_den);
#ifdef __cplusplus
}
#endif

#endif /* ARITHEXA_API_FRACTION_MUL_I32_H */

#ifndef ARITHEXA_API_PACKED_DECIMAL_MUL10_U32_H
#define ARITHEXA_API_PACKED_DECIMAL_MUL10_U32_H
#include <stdbool.h>
#include <stdint.h>
/* Multiply valid unsigned eight-digit packed BCD by ten, checked. */
#ifdef __cplusplus
extern "C" {
#endif
bool arithexa_packed_decimal_mul10_u32(uint32_t packed_bcd, uint32_t *result);
#ifdef __cplusplus
}
#endif

#endif /* ARITHEXA_API_PACKED_DECIMAL_MUL10_U32_H */

#ifndef ARITHEXA_API_PACKED_DECIMAL_DIV10_U32_H
#define ARITHEXA_API_PACKED_DECIMAL_DIV10_U32_H
#include <stdbool.h>
#include <stdint.h>
/* Truncate valid unsigned eight-digit packed BCD division by ten. */
#ifdef __cplusplus
extern "C" {
#endif
bool arithexa_packed_decimal_div10_u32(uint32_t packed_bcd, uint32_t *result);
#ifdef __cplusplus
}
#endif

#endif /* ARITHEXA_API_PACKED_DECIMAL_DIV10_U32_H */

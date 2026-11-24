#ifndef ARITHEXA_API_MOD_ORDER_U32_H
#define ARITHEXA_API_MOD_ORDER_U32_H
#include <stdbool.h>
#include <stdint.h>
/* Compare a to b in serial order; exact half-range separation is ambiguous. */
#ifdef __cplusplus
extern "C" {
#endif
bool arithexa_mod_order_u32(uint32_t a, uint32_t b, int *order);
#ifdef __cplusplus
}
#endif

#endif /* ARITHEXA_API_MOD_ORDER_U32_H */

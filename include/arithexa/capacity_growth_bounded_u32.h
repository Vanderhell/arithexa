#ifndef ARITHEXA_API_CAPACITY_GROWTH_BOUNDED_U32_H
#define ARITHEXA_API_CAPACITY_GROWTH_BOUNDED_U32_H
#include <stdbool.h>
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif
bool arithexa_capacity_growth_bounded_u32(uint32_t current, uint32_t required,
                                    uint32_t maximum, uint32_t *next);
#ifdef __cplusplus
}
#endif

#endif /* ARITHEXA_API_CAPACITY_GROWTH_BOUNDED_U32_H */

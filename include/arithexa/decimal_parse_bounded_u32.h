#ifndef ARITHEXA_API_DECIMAL_PARSE_BOUNDED_U32_H
#define ARITHEXA_API_DECIMAL_PARSE_BOUNDED_U32_H
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

/* Parse 1..10 ASCII decimal bytes as uint32; fail transactionally. */
#ifdef __cplusplus
extern "C" {
#endif
bool arithexa_decimal_parse_bounded_u32(const char *bytes, size_t length, uint32_t *result);
#ifdef __cplusplus
}
#endif

#endif /* ARITHEXA_API_DECIMAL_PARSE_BOUNDED_U32_H */

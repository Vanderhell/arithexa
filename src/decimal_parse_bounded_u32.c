#include <arithexa/decimal_parse_bounded_u32.h>

bool arithexa_decimal_parse_bounded_u32(const char *bytes, size_t length, uint32_t *result)
{
    uint32_t value = 0u;
    size_t i;
    if (bytes == 0 || result == 0 || length == 0u || length > 10u) return false;
    for (i = 0u; i < length; ++i) {
        unsigned char c = (unsigned char)bytes[i];
        uint32_t digit;
        if (c < (unsigned char)'0' || c > (unsigned char)'9') return false;
        digit = (uint32_t)(c - (unsigned char)'0');
        if (value > (UINT32_MAX - digit) / 10u) return false;
        value = value * 10u + digit;
    }
    *result = value;
    return true;
}

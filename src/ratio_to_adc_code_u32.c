#include <arithexa/ratio_to_adc_code_u32.h>
#include <stddef.h>
#include <stdint.h>
bool arithexa_ratio_to_adc_code_u32(uint32_t numerator, uint32_t denominator,
                                uint8_t bits, uint32_t *code)
{
    uint32_t maximum;
    uint64_t scaled, quotient, remainder;
    if (code == NULL || denominator == 0u || numerator > denominator ||
        bits == 0u || bits > 32u) return false;
    maximum = bits == 32u ? UINT32_MAX : (UINT32_C(1) << bits) - 1u;
    scaled = (uint64_t)numerator * maximum;
    quotient = scaled / denominator;
    remainder = scaled % denominator;
    if (remainder > (uint64_t)denominator - remainder ||
        (remainder == (uint64_t)denominator - remainder && (quotient & 1u) != 0u)) ++quotient;
    if (quotient > maximum) return false;
    *code = (uint32_t)quotient;
    return true;
}

#include <arithexa/ratio_error_ppm_u32.h>
#include <limits.h>
#include <stddef.h>

bool arithexa_ratio_error_ppm_u32(uint32_t actual, uint32_t reference,
                            uint32_t *error_ppm)
{
    uint32_t difference;
    uint64_t scaled, quotient, remainder;
    if (error_ppm == NULL || reference == 0u) return false;
    difference = actual >= reference ? actual - reference : reference - actual;
    scaled = (uint64_t)difference * UINT64_C(1000000);
    quotient = scaled / reference;
    remainder = scaled % reference;
    if (remainder * 2u > reference ||
        (remainder * 2u == reference && (quotient & 1u) != 0u)) ++quotient;
    if (quotient > UINT32_MAX) return false;
    *error_ppm = (uint32_t)quotient;
    return true;
}

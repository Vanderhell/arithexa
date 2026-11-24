#include <stdbool.h>
#include <stdint.h>

/* Compare exact int32 magnitude without signed abs overflow. */
bool arithexa_constraint_abs_i32(int32_t value, uint32_t max_magnitude)
{
    const uint32_t bits = (uint32_t)value;
    const uint32_t magnitude = value < 0 ? UINT32_C(0) - bits : bits;
    return magnitude <= max_magnitude;
}

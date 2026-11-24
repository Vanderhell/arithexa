#include <arithexa/fraction_add_i32.h>
#include <stdint.h>

int main(void)
{
    int32_t numerator = 0;
    int32_t denominator = 0;

    if (!arithexa_fraction_add_i32(1, 2, 1, 3, &numerator, &denominator)) {
        return 1;
    }
    return (numerator == 5 && denominator == 6) ? 0 : 2;
}

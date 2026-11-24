#ifndef RM_RATIO_TO_ADC_CODE_U32_H
#define RM_RATIO_TO_ADC_CODE_U32_H
#include <stdbool.h>
#include <stdint.h>
/* Convert numerator/denominator in [0,1] to an N-bit max-code value.
 * N is 1..32; round nearest, ties to even. Failure leaves *code unchanged. */
bool pc_ratio_to_adc_code_u32(uint32_t numerator, uint32_t denominator,
                                uint8_t bits, uint32_t *code);
#endif

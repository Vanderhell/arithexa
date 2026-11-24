#include <limits.h>
#include <stdint.h>
#include <arithexa/ratio_to_adc_code_u32.h>
#define C(x) do { if (!(x)) return __LINE__; } while (0)
int main(void) {
    uint32_t out=77u;
    C(arithexa_ratio_to_adc_code_u32(0u,1u,12u,&out) && out==0u);
    C(arithexa_ratio_to_adc_code_u32(1u,1u,12u,&out) && out==4095u);
    C(arithexa_ratio_to_adc_code_u32(1u,2u,1u,&out) && out==0u);
    C(arithexa_ratio_to_adc_code_u32(1u,2u,2u,&out) && out==2u);
    C(arithexa_ratio_to_adc_code_u32(1u,2u,3u,&out) && out==4u);
    C(arithexa_ratio_to_adc_code_u32(UINT32_MAX,UINT32_MAX,32u,&out) && out==UINT32_MAX);
    C(arithexa_ratio_to_adc_code_u32(UINT32_MAX-1u,UINT32_MAX,32u,&out) && out==UINT32_MAX-1u);
    out=77u; C(!arithexa_ratio_to_adc_code_u32(1u,0u,12u,&out) && out==77u);
    C(!arithexa_ratio_to_adc_code_u32(2u,1u,12u,&out) && out==77u);
    C(!arithexa_ratio_to_adc_code_u32(0u,1u,0u,&out) && out==77u);
    C(!arithexa_ratio_to_adc_code_u32(0u,1u,33u,&out) && out==77u);
    C(!arithexa_ratio_to_adc_code_u32(0u,1u,12u,0));
    return 0;
}

#include <arithexa/packed_decimal_mul10_u32.h>
bool arithexa_packed_decimal_mul10_u32(uint32_t packed_bcd,uint32_t *result){uint32_t i;if(result==0)return false;for(i=0u;i<8u;++i)if(((packed_bcd>>(i*4u))&15u)>9u)return false;if((packed_bcd&0xf0000000u)!=0u)return false;*result=packed_bcd<<4u;return true;}

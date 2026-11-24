#include <arithexa/block_range_u32.h>
#include <stddef.h>
bool arithexa_block_range_u32(const uint32_t *values,size_t count,uint32_t *range)
{
    size_t i;uint32_t lo,hi;
    if(values==NULL||range==NULL||count==0u)return false;
    lo=values[0];hi=values[0];
    for(i=1u;i<count;++i){if(values[i]<lo)lo=values[i];if(values[i]>hi)hi=values[i];}
    *range=hi-lo;return true;
}

#include <arithexa/subset_prev_gray_u32.h>
bool arithexa_subset_prev_gray_u32(uint32_t gray,uint32_t*previous){if(!previous)return false;uint32_t binary=gray;binary^=binary>>1u;binary^=binary>>2u;binary^=binary>>4u;binary^=binary>>8u;binary^=binary>>16u;binary--;*previous=binary^(binary>>1u);return true;}

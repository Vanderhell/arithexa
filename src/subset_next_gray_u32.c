#include <arithexa/subset_next_gray_u32.h>
bool arithexa_subset_next_gray_u32(uint32_t gray,uint32_t*next){if(!next)return false;uint32_t binary=gray;binary^=binary>>1u;binary^=binary>>2u;binary^=binary>>4u;binary^=binary>>8u;binary^=binary>>16u;binary++;*next=binary^(binary>>1u);return true;}

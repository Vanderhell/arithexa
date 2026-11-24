#include <arithexa/u32_headroom_experiment.h>
#include <stdint.h>
uint8_t arithexa_u32_headroom_experiment(uint32_t value){uint8_t h=0u;while(h<31u&&value<=(UINT32_MAX>>(h+1u)))++h;return h;}

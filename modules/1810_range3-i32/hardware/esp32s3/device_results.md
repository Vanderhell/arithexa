# ESP32-S3 device validation ? rm_range3_i32

- ESP32-S3 QFN56 rev v0.2, Arduino core 3.3.10, 240 MHz, COM36. Firmware build/upload/hash passed.
- Sketch footprint: 278,347 B flash (21%), 21,436 B global RAM (6%), including test harness/runtime.
- Three runs ? 30,343 triples (91,029 total), 343 directed endpoint/equality/permutation combinations plus 30,000 seeded full-width int32 triples each.
- Independent Python arbitrary-precision `max(a,b,c)-min(a,b,c)` oracle; output range includes UINT32_MAX for INT32_MIN/INT32_MAX.

| Run | Triples | Mismatches | Mean time/call | Max cycles |
|---:|---:|---:|---:|---:|
| 1 | 30,343 | 0 | 0.02516 us | 1,048 |
| 2 | 30,343 | 0 | 0.02500 us | 7 |
| 3 | 30,343 | 0 | 0.02514 us | 1,048 |

All 91,029 results matched, including the full `UINT32_MAX` span. The 1,048-cycle peaks are isolated measurement/preemption outliers; steady observed maximum was 7 cycles. Useful for exact fixed-three-sample range checks where signed endpoints must safely produce an unsigned span. For one call site, local min/max is equivalent; use generic aggregation for variable sample counts. SPECIALIZED remains supported. Stateless; no long-run test applies.

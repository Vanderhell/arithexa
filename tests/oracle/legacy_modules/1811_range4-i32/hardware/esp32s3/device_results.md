# ESP32-S3 device validation ? rm_range4_i32

- ESP32-S3 QFN56 rev v0.2, Arduino core 3.3.10, 240 MHz, COM36. Firmware compiled, uploaded, hash verified.
- Sketch footprint: 278,399 B flash (21%), 21,436 B global RAM (6%), including harness/runtime.
- Three runs ? 32,000 quadruples (96,000 total): 12,000 directed signed endpoint/equality arrangements and 20,000 seeded full-width int32 tuples per run.
- Independent Python mathematical `max(values)-min(values)` oracle; uint32 output verifies the full INT32_MIN..INT32_MAX span.

| Run | Quadruples | Mismatches | Mean time/call | Max cycles |
|---:|---:|---:|---:|---:|
| 1 | 32,000 | 0 | 0.03350 us | 1,050 |
| 2 | 32,000 | 0 | 0.03347 us | 1,050 |
| 3 | 32,000 | 0 | 0.03347 us | 1,050 |

All 96,000 outputs matched. The measured maxima are interrupt-sensitive; means were stable. This fixed-cardinality helper is useful for four-sensor peak-to-peak range checks with full signed endpoint support. For a single location, local comparisons are equally simple; generic span aggregation fits variable sample counts. SPECIALIZED remains supported; stateless, so no long-run test applies.

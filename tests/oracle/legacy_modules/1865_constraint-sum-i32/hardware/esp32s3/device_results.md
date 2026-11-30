# ESP32-S3 device validation ? rm_constraint_sum_i32

- ESP32-S3 QFN56 rev v0.2, Arduino core 3.3.10, 240 MHz, COM36. Compiled production source/header with project include path; firmware upload/hash passed.
- Sketch footprint: 278,515 B flash (21%), 21,436 B global RAM (6%), including harness/runtime.
- Three runs ? 15,009 arrays (45,027 total), lengths 0?32. Directed empty, singleton/extreme, cancellation, exact-threshold, all-min/all-max and mixed endpoint arrays; 15,000 seeded full-width arrays per run with limits at sum/sum?1 or full int64 extremes.
- Independent Python arbitrary-precision sum oracle, compared to signed int64 limit.

| Run | Arrays | Mismatches | Mean time/call | Max cycles |
|---:|---:|---:|---:|---:|
| 1 | 15,009 | 0 | 1.14676 us | 1,576 |
| 2 | 15,009 | 0 | 1.14015 us | 1,576 |
| 3 | 15,009 | 0 | 1.13126 us | 1,590 |

All 45,027 predicates matched, including exact equality and cancellation. Mean is workload-dependent on lengths and around 273 cycles/call across this mix. Useful for bounded resource budgets over signed telemetry/constraint arrays with exact int64 accumulation; the source proves safety only under its `count <= UINT32_MAX` cap. For a fixed small sum, explicit local arithmetic may be simpler. ACCEPTED remains supported. Stateless; no long-run test applies.

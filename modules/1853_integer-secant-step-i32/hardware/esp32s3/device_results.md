# ESP32-S3 device validation ? rm_integer_secant_step_i32

- ESP32-S3 QFN56 rev v0.2, Arduino core 3.3.10, 240 MHz, COM36. Firmware compiled/uploaded and flash hash verified.
- Sketch footprint: 278,559 B flash (21%), 21,436 B global RAM (6%), including harness/runtime.
- Three runs ? 22,401 quadruples (67,203 total): exhaustive 7^4 endpoint/near-endpoint combinations plus 20,000 seeded full-width tuples per run.
- Independent Python arbitrary-precision oracle computes `trunc(f1*(x1-x0)/(f1-f0))`, validates denominator and final int32 range, and expects sentinel preservation on failure.

| Run | Quadruples | Mismatches | Mean time/call | Max cycles |
|---:|---:|---:|---:|---:|
| 1 | 22,401 | 0 | 0.72708 us | 1,293 |
| 2 | 22,401 | 0 | 0.72862 us | 1,325 |
| 3 | 22,401 | 0 | 0.72640 us | 1,292 |

All 67,203 calls matched, including equal-residual rejection and full-width products/coordinates. The signed 64-bit multiply/divide costs ~174 cycles per call. Useful for a fixed-point secant iteration when residual and coordinate scales are compatible and derivative-free updates are needed. It does not evaluate the function or guarantee convergence; integer truncation may stall and larger numerical solvers often benefit from floating point or bracketing safeguards. SPECIALIZED remains suitable. Stateless one-step operation; convergence testing requires a concrete caller function and is not inferred from this arithmetic primitive alone.

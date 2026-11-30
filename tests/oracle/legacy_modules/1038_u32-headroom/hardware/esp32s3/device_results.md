# ESP32-S3 results: `rm_u32_headroom`

## Device and image

- ESP32-S3 verified MAC `3c:0f:02:d9:76:f0`, COM36, 240 MHz, USB Serial/JTAG.
- Arduino CLI 1.4.1 / ESP32 core 3.3.10 Xtensa build and upload PASS.
- Full firmware image 280,043 bytes flash (21% of 1,310,720); global RAM 21,492 bytes (6% of 327,680), including runtime and test transport.

## Device oracle

Three reset sessions each compared 30,000 uint32 values against a Python brute-force oracle that multiplies in arbitrary-precision integers for every shift and stops at the first value above `UINT32_MAX`. Inputs include zero, exact format endpoints, powers of two and their neighbors across the bit range, and deterministic full-width random values.

All 90,000 device answers matched the independent oracle.

| Run | Cases | Mean cycles/query | Max observed |
|---:|---:|---:|---:|
| 1 | 30,000 | 41.21 | 3,738 |
| 2 | 30,000 | 42.46 | 3,604 |
| 3 | 30,000 | 41.96 | 3,850 |
| Total | 90,000 | 41.88 | 3,850 |

At 240 MHz, the mean is 0.175 microseconds/query. Large maxima are interrupt-affected cycle-counter outliers and are not WCET evidence.

## Host and compiler results

GCC C99 strict test passed 1,065,544 cases (65,536 exhaustive values, selected boundaries and 1,000,000 seeded values), including maximality of each returned shift. Clang implementation syntax, clang-cl `/W4 /WX` object, and Xtensa firmware builds passed. Full Clang test executable builds were not performed. ASan/UBSan are unavailable because MinGW has no `libasan`/`libubsan` libraries.

One GCC `-O2` host benchmark run: 5,000,000 calls in 43 ms. GCC `-Os` object text: 144 bytes.

## Embedded fit

Useful to choose a safe per-sample unsigned left-shift count before block-scaled DSP or ADC processing. It is not an array-wide common headroom calculation. A target with a suitable leading-zero instruction may prefer a leading-zero count plus a carefully defined zero case; use this branch implementation when a portable small table-free routine is preferred.

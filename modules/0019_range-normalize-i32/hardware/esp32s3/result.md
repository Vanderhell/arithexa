# Signed 32-bit interval normalization to unsigned 32-bit

## What it does and category

`rm_range_normalize_i32` maps an in-range signed value linearly from `[lower, upper]` to `[0, UINT32_MAX]`. It uses nearest rounding with ties to even, rejects equal/reversed bounds and out-of-range values, and leaves output unchanged on failure. Category: fixed-point scaling and interval normalization.

Useful for calibrated sensor ranges and mapping physical integer measurements into a full-scale unsigned ADC/DAC or protocol code. It is specialized because it fixes the source and destination widths, full-scale endpoints, and rounding mode; use floating point or a parameterized scale when calibration needs arbitrary endpoints or multiple precision choices.

## ESP32-S3 validation

- Hardware: ESP32-S3 revision v0.2, native USB Serial/JTAG, 240 MHz, 8 MB embedded PSRAM.
- Toolchain: Arduino ESP32 core 3.3.10, esptool 5.3.0, Xtensa GCC 14.2.0, `-Os`.
- Complete test sketch: 310,704 bytes flash (of 1,310,720) and 22,192 bytes global RAM (of 327,680), including runtime and harness.
- Upload and flash hash verification succeeded.
- Endpoints mapped to 0 and `UINT32_MAX`; midpoint `0` in `[-10,10]` rounded to even code 2,147,483,648. Equal bounds, out-of-range input and null output were rejected.
- Stability run: 1,000,000 deterministic valid intervals and values spanning full signed endpoint widths, compared with an independent exact `uint64_t` rational and ties-to-even reference. All matched. Checksum: `2226842588`.
- Timing: 25 × 10,000 midpoint calls at 240 MHz. Mean 2,683.04 cycles/call (about 11.18 μs); observed range 2,682.7–2,683.9 cycles/call. This integer-ratio normalization includes 64-bit division; loop and checksum overhead are included.
- Serial result: `RMDEVICE|rm_range_normalize_i32|PASS|stress=1000000|checksum=2226842588|stress_cycles=792955800|batch=10000|min_cycles_x100=26827|mean_cycles_x100=268304|max_cycles_x100=26839|cpu_mhz=240`.

Timing depends on the compiler and hardware division implementation; it is not portable.

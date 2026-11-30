# Bounded conversion from signed 32-bit to signed 16-bit

## What it does and category

`rm_bounded_cast_i32_i16` stores an `int32_t` as `int16_t` only if the value fits exactly; otherwise it reports failure and leaves the output unchanged. Category: checked narrowing conversion.

Useful at interfaces with 16-bit sensor registers, packet fields, compact storage, or DSP APIs when input values are wider and must be validated. It is specialized to this width pair; a generic checked cast can be preferable if many width combinations are needed.

## ESP32-S3 validation

- Hardware: ESP32-S3 revision v0.2, native USB Serial/JTAG, 240 MHz, 8 MB embedded PSRAM.
- Toolchain: Arduino ESP32 core 3.3.10, esptool 5.3.0, Xtensa GCC 14.2.0, `-Os`.
- Complete test sketch: 310,108 bytes flash (of 1,310,720) and 22,192 bytes global RAM (of 327,680), including runtime and harness.
- Upload and flash hash verification succeeded.
- Boundaries from `INT32_MIN` and `INT32_MAX` through `INT16_MIN` and `INT16_MAX`, including one outside both endpoints, matched the exact range rule. Null output rejected.
- Stability run: 1,000,000 deterministic signed 32-bit values; accepted conversions matched exactly, rejected conversions preserved the sentinel. Checksum: `24595`.
- Timing: 25 × 10,000 in-range calls at 240 MHz. Mean 502.46 cycles/call (about 2.09 μs); observed range 502.3–503.3 cycles/call, including loop and checksum overhead.
- Serial result: `RMDEVICE|rm_bounded_cast_i32_i16|PASS|stress=1000000|checksum=24595|stress_cycles=89945719|batch=10000|min_cycles_x100=5023|mean_cycles_x100=50246|max_cycles_x100=5033|cpu_mhz=240`.

Timing is specific to this target, compiler and harness.

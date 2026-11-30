# Bounded conversion from unsigned 32-bit to unsigned 16-bit

## What it does and category

`rm_bounded_cast_u32_u16` stores a `uint32_t` as `uint16_t` only when the value is at most `UINT16_MAX`; otherwise it reports failure and leaves the output unchanged. Category: checked narrowing conversion.

Useful for validating values before writing 16-bit peripheral registers, packet fields, or compact storage. This width-specific helper is specialized; a shared checked conversion API may be preferable when firmware needs many width pairs.

## ESP32-S3 validation

- Hardware: ESP32-S3 revision v0.2, native USB Serial/JTAG, 240 MHz, 8 MB embedded PSRAM.
- Toolchain: Arduino ESP32 core 3.3.10, esptool 5.3.0, Xtensa GCC 14.2.0, `-Os`.
- Complete test sketch: 310,060 bytes flash (of 1,310,720) and 22,192 bytes global RAM (of 327,680), including runtime and harness.
- Upload and flash hash verification succeeded.
- Boundary tests passed for zero, one, values immediately around `UINT16_MAX`, `UINT32_MAX`, and null output. Rejections preserved the sentinel.
- Stability run: 1,000,000 deterministic full-width `uint32_t` inputs; conversion status and output matched the independent range rule. Checksum: `5196`.
- Timing: 25 × 10,000 in-range calls at 240 MHz. Mean 427.10 cycles/call (about 1.78 μs); observed range 426.3–427.9 cycles/call, including loop, function call and checksum overhead.
- Serial result: `RMDEVICE|rm_bounded_cast_u32_u16|PASS|stress=1000000|checksum=5196|stress_cycles=54274764|batch=10000|min_cycles_x100=4263|mean_cycles_x100=42710|max_cycles_x100=4279|cpu_mhz=240`.

Timing is specific to this target build and harness.

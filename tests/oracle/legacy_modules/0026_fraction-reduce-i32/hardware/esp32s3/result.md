# Canonical reduction of a signed 32-bit fraction

## What it does and category

`rm_fraction_reduce_i32` moves a negative denominator's sign to the numerator, divides numerator and denominator by their GCD, and returns a canonical pair with a positive denominator. It rejects zero denominator, null or aliased outputs, and canonical values that do not fit the output types; failures leave outputs unchanged. Category: exact rational normalization.

Useful when fractions cross module or storage boundaries and need a consistent representation for equality, comparison or serialization. It is specialized and requires GCD/division; reduce once at a boundary rather than on every control-loop iteration.

## ESP32-S3 validation

- Hardware: ESP32-S3 revision v0.2, native USB Serial/JTAG, 240 MHz, 8 MB embedded PSRAM.
- Toolchain: Arduino ESP32 core 3.3.10, esptool 5.3.0, Xtensa GCC 14.2.0, `-Os`.
- Complete test sketch: 310,756 bytes flash (of 1,310,720) and 22,192 bytes global RAM (of 327,680), including runtime and oracle harness.
- Upload and flash hash verification succeeded.
- Boundary cases passed for `6/-8 → -3/4`, zero over `INT32_MIN → 0/1`, `INT32_MIN/INT32_MIN → 1/1`, unrepresentable `1/INT32_MIN`, zero denominator, `1/-1 → -1/1`, unrepresentable `INT32_MIN/-1`, aliased outputs and null output. Failures preserved sentinels.
- Stability run: 1,000,000 deterministic full-width numerator/denominator pairs (zero denominators replaced with `INT32_MIN`); canonical results and representability matched an independent widened GCD reference. Checksum: `396510229`.
- Timing: 25 × 10,000 calls at 240 MHz reducing `6/-8`. Mean 5,334.94 cycles/call (about 22.23 μs); observed range 5,334.5–5,336.4 cycles/call, including GCD, 64-bit division, loop and checksum overhead.
- Serial result: `RMDEVICE|rm_fraction_reduce_i32|PASS|stress=1000000|checksum=396510229|stress_cycles=3912146124|batch=10000|min_cycles_x100=53345|mean_cycles_x100=533494|max_cycles_x100=53364|cpu_mhz=240`.

Timing is target- and compiler-specific.

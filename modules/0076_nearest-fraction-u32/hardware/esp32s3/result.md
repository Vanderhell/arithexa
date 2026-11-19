# ESP32-S3 device result: `rm_nearest_fraction_u32`

## Outcome

PASS on the ESP32-S3 at 240 MHz. Category: bounded rational approximation for configuration and coefficient selection.

## What it does

For a normalized rational `numerator/denominator` in `[0,1]`, it selects the closest `p/q` with `1 <= q <= max_denominator`, using exact absolute error. Exact ties prefer smaller denominator, then smaller numerator. Useful for timer/PWM divider selection and bounded fixed-point or protocol parameters when approximation is acceptable.

This is not appropriate when exact rational values are required, when a peripheral has extra divider constraints, or when a tiny fixed denominator set makes a table/search simpler. Wide division makes it expensive for per-sample hot paths. The test validates arithmetic selection, not a peripheral's frequency error or constraints.

## Device and build

- Board: ESP32-S3, USB-Serial/JTAG, 240 MHz
- Arduino ESP32 core: 3.3.10
- Compiler: Xtensa GCC 14.2.0
- FQBN: `esp32:esp32:esp32s3:USBMode=hwcdc,CDCOnBoot=cdc,UploadSpeed=921600`
- Sketch footprint: 311,248 bytes flash and 22,192 bytes global RAM, including Arduino runtime and harness.

## Verification

- Invalid cases: zero denominator, numerator greater than denominator, zero limit, null output, aliased outputs, with output preservation.
- Exhaustive target ratios for denominators 1..32 and limits 1..16: 8,960 cases.
- 50,000 seeded full-width normalized targets with limits 1..64 matched an independent brute-force scan over every allowed denominator. For each denominator the oracle checks the nearest numerator and compares exact rational errors by cross multiplication.
- Maximum denominator `UINT16_MAX` boundary input was also checked against a 65,535-denominator scan.
- All checks passed. Stress checksum: `99942066`.

## Target timing

25 batches of 10,000 calls at 240 MHz with target `1234567/7654321`, max denominator `64`, output `5/31`:

- Mean: 120,481 cycles per 100 calls = 1,204.81 cycles/call
- Minimum: 120,479 cycles per 100 calls = 1,204.79 cycles/call
- Maximum: 120,490 cycles per 100 calls = 1,204.90 cycles/call
- 50,000 randomized differential cases with oracle: 431,366,629 cycles.

The device cost is high for frequent calls; use it during configuration/calibration or precompute results where practical. Footprint is for the full harness and runtime, not production-only link size.

## Raw device output

```text
RMDEVICE|rm_nearest_fraction_u32|PASS|stress=50000|exhaustive=8960|checksum=99942066|stress_cycles=431366629|p=5|q=31|batch=10000|min_cycles_x100=120479|mean_cycles_x100=120481|max_cycles_x100=120490|cpu_mhz=240
```

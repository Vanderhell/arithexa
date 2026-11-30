# ESP32-S3 device result: `rm_uniform_bucket_u32`

## Outcome

PASS on the ESP32-S3 at 240 MHz. Category: bounded random mapping.

## What it does

Maps a 32-bit random word to bucket `floor(word * count / 2^32)` for positive `count`, with one widened multiply and no rejection loop. Bucket outputs remain in `[0,count)`. When the source word is uniform, bucket preimage counts differ by at most one; exact equal probabilities are impossible unless `count` divides `2^32`.

Useful for bounded randomized scheduling or coarse probabilistic choices when firmware already has a suitable uniform 32-bit source and accepts the small mapping bias. It does not generate randomness or repair source bias. Use rejection sampling when exact uniformity is required; use mask/shift for a power-of-two count if that better suits the call site.

## Device and build

- Board: ESP32-S3, USB-Serial/JTAG, 240 MHz
- Arduino ESP32 core: 3.3.10
- Compiler: Xtensa GCC 14.2.0
- FQBN: `esp32:esp32:esp32s3:USBMode=hwcdc,CDCOnBoot=cdc,UploadSpeed=921600`
- Sketch footprint: 310,280 bytes flash and 22,192 bytes global RAM, including Arduino runtime and harness.

## Verification

- Boundaries: zero/one/max words, counts 0, 1, and `UINT32_MAX`; checked null output and output preservation on invalid count.
- One million seeded full-width word/count pairs matched an independent widened-product oracle expressed as division by `2^32`; every successful result was below count.
- Occupancy: for each count 1..1024, enumerated 4,096 evenly spaced source words (`word_index << 20`), totaling 4,194,304 cases. Bucket counts differed by at most one for every count.
- All checks passed. Stress checksum: `3696624125`.

## Timing

25 batches of 10,000 calls at 240 MHz for word `0xDEADBEEF`, count `1000`, expected bucket `869`:

- Mean: 4,522 cycles per 100 calls = 45.22 cycles/call
- Minimum: 4,512 cycles per 100 calls = 45.12 cycles/call
- Maximum: 4,529 cycles per 100 calls = 45.29 cycles/call
- One-million-case differential run: 95,478,537 cycles, including oracle and range checks.

Full sketch flash/RAM totals include runtime and harness; production-only link size was not isolated. The host's modulo comparison had similar elapsed time, so target-specific requirements determine whether this mapping is preferable.

## Raw device output

```text
RMDEVICE|rm_uniform_bucket_u32|PASS|stress=1000000|occupancy_cases=4194304|checksum=3696624125|stress_cycles=95478537|batch=10000|min_cycles_x100=4512|mean_cycles_x100=4522|max_cycles_x100=4529|cpu_mhz=240
```

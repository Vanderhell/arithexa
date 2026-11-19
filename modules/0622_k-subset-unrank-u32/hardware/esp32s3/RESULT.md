# ESP32-S3 validation: rm_k_subset_unrank_u32

## Result

Tested on the RoundMath ESP32-S3 Dongle v0.2 (ESP32-S3 revision 0.2, 240 MHz, USB-Serial/JTAG), Arduino ESP32 core 3.3.10. The corrected device test oracle and candidate self-checks reported zero failures.

## Contract exercised

Decodes a zero-based colex rank for a fixed-cardinality subset of the 32-bit universe. Valid inputs require `k` in 0..32 and `rank < C(32,k)`; a valid call writes the unique uint32 mask with that population count and rank. Invalid cardinality/rank or null output returns false and preserves a non-null output.

## Device and host checks

- Device exhaustively ranked and unranked all 65,536 masks restricted to the low 16 positions using a separate Pascal-table reference: PASS.
- Device round-tripped 100,000 seeded full-width masks through an independent table-based rank reference and the candidate unrank: PASS.
- Device checked 100,000 seeded valid `(k, rank)` pairs against an independent Pascal-table greedy decoder: PASS.
- For all 33 cardinality classes, rank zero and the maximum valid rank decoded to the correct population count; each invalid upper rank was rejected atomically. `k=33`, invalid `k=0, rank=1`, and null output: PASS.
- Serial Python `math.comb` greedy oracle: 3,101 cases including every cardinality's lower/upper valid ranks, all upper invalid ranks, and 3,000 seeded valid pairs: PASS; elapsed 2.745 s.
- Strict host GCC C11 harness passed all low-16 masks, 100,000 seeded full-width mask round-trips, all class upper bounds, and invalid output preservation. The separate candidate Python test suite passed.
- Research validation reports Clang-cl strict source compile PASS; MSVC and ASan/UBSan unavailable, as documented in the experiment report.

## Timing and footprint

The device campaign took 11,431,162 microseconds (about 11.43 s). A 1,000-call cycle-counter sample with valid ranks across cardinalities measured 10,338.03 cycles per candidate call. A Pascal-table greedy reference measured 615.96 cycles per call, about 16.8 times faster, while using a 4,356-byte static uint32 table in this test firmware. Candidate host stack estimate is 32 bytes; it avoids the persistent table but spends substantially more CPU time.

The Xtensa candidate object contained 293 bytes of text, zero data, and zero BSS. The complete test firmware used 329,400 bytes of flash and 26,544 bytes of global RAM, including the 4,356-byte reference table; 301,136 bytes remained from the reported 327,680-byte dynamic-memory budget. Firmware totals include the reference and test/serial code, not only the candidate.

## Build and target

Arduino CLI 1.4.1, ESP32 Arduino core 3.3.10, FQBN `esp32:esp32:esp32s3:USBMode=hwcdc,CDCOnBoot=cdc,UploadSpeed=921600`, Xtensa ESP32-S3 GCC. Flash verification succeeded. No device sanitizer or alternate target compiler was used.

## Embedded use

Useful when firmware needs to decode fixed-cardinality subset identifiers without storing a persistent binomial table, and its worst-case CPU cost is acceptable. This target comparison shows a large runtime penalty against a table. A ROM-resident Pascal table can trade flash for speed, while the candidate uses only a short stack row and bounded search. The 32-bit universe and colex ordering are fixed; callers must carry `k` separately. For small call counts, a local decoder may be sufficient.

## Artifacts

`esp32s3.ino` contains the test-only Pascal rank/unrank references, exhaustive low-16 and full-width random round-trips, random valid pairs, all class boundaries, and timing measurement. `verify_device.py` compares replies against Python `math.comb`. `tests/host_differential.c` retains the original host harness. The candidate source and C/C++-compatible header are isolated in this directory.

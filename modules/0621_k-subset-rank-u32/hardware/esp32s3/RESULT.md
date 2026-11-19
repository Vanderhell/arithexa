# ESP32-S3 validation: rm_k_subset_rank_u32

## Result

Tested on the RoundMath ESP32-S3 Dongle v0.2 (ESP32-S3 revision 0.2, 240 MHz, USB-Serial/JTAG), Arduino ESP32 core 3.3.10. Device self-checks reported zero failures.

## Contract exercised

For a 32-bit subset mask, returns its exact zero-based colexicographic combinatorial rank within the same population-count class. Every uint32 mask is valid; a null rank pointer returns false. Rank is less than `C(32,k)`, where `k=popcount(mask)`; the output does not encode the cardinality, which callers must carry separately.

## Device and host checks

- Device exhaustively ranked all 65,536 masks confined to the low 16 positions against an independent 33x33 Pascal-table reference. The rank sequence in each cardinality class was checked gap-free: PASS.
- Device checked 100,000 seeded full-width masks against the Pascal-table oracle and verified the rank bound for each cardinality: PASS.
- Zero mask, all-one mask, and null output behavior: PASS.
- Serial Python `math.comb` oracle: 3,008 masks including endpoints, alternating patterns, and 3,000 seeded full-width masks: PASS; elapsed 3.758 s.
- Strict host GCC C11 harness passed all 65,536 low-16 masks, the gap-free property, and 1,000,000 seeded full-width masks against its independent Pascal-table oracle.
- Research validation reports Clang-cl strict source compile PASS; MSVC and ASan/UBSan unavailable, as documented in the experiment report.

## Timing and footprint

Device checks took 2,892,225 microseconds (about 2.89 s). A 10,000-call cycle-counter sample on varying full-width masks measured 4,521.32 cycles per candidate call. The independent Pascal-table lookup reference measured 271.48 cycles per mask, about 16.7 times faster, while consuming a 4,356-byte static uint32 table in this test firmware. The candidate avoids that persistent table but uses a Pascal row on the stack (host estimate 96 bytes); this is a substantial RAM-for-runtime tradeoff.

The Xtensa candidate object contained 134 bytes of text, zero data, and zero BSS. The complete test firmware used 328,896 bytes of flash and 26,544 bytes of global RAM, including the 4,356-byte reference table; 301,136 bytes remained from the reported 327,680-byte dynamic-memory budget. Firmware totals include test and serial code, not only the candidate.

## Build and target

Built and uploaded with Arduino CLI 1.4.1, ESP32 Arduino core 3.3.10, FQBN `esp32:esp32:esp32s3:USBMode=hwcdc,CDCOnBoot=cdc,UploadSpeed=921600`, Xtensa ESP32-S3 GCC. Flash verification succeeded. No device sanitizer or alternate target compiler was used.

## Embedded use

Useful when firmware needs dense combination indexing in colex order, such as compact subset-state tables, while avoiding a persistent binomial lookup table. The measured implementation cost is high and its stack use should be checked against task stack limits. A Pascal lookup table was much faster on this MCU but consumed 4.3 KiB of static RAM; a generated or reduced table may offer a better tradeoff. For tiny use sites, a local implementation or a library with an existing combinadic mapping may be preferable. This operation is unrelated to cryptographic ranking.

## Artifacts

`esp32s3.ino` builds the test-only Pascal reference and checks exhaustive low-16 masks, gap-free ranks, random full-width masks, and timing. `verify_device.py` compares serial outputs against Python `math.comb`. `tests/host_differential.c` retains the host Pascal-table harness. The candidate source and C/C++-compatible header are isolated under this directory.

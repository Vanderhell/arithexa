# ESP32-S3 validation: rm_multicombination_unrank_u32

## Result

Tested on the RoundMath ESP32-S3 Dongle v0.2 (ESP32-S3 revision 0.2, 240 MHz, USB-Serial/JTAG), Arduino ESP32 core 3.3.10. The board test reference and candidate checks reported zero failures.

## Contract exercised

Decodes a dense colex rank to a nondecreasing multiset from a universe of 1..32 values. Count is 0..32, and the complete rank space `C(n+k-1,k)` must fit in uint32. A valid call requires rank below that space, capacity at least count, and a non-null output array when count is nonzero. Empty output may be null. Invalid inputs return false and leave the caller's output array unchanged.

## Device and host checks

- Device exhaustively decoded all 6,434 valid ranks across universe sizes 1..8 and counts 0..6, checking the resulting multiset against a separate Pascal-table greedy oracle.
- Device checked 10,000 seeded valid parameter/rank cases against the table oracle.
- Checked empty multiset, `n=1,k=32` all-zero result, maximum uint32 rank for `n=32,k=11`, exact invalid upper rank, oversized rank space, invalid dimensions, insufficient capacity, and atomic output preservation: PASS.
- Serial Python arbitrary-precision `math.comb` oracle: 2,011 cases covering boundaries, invalid contracts, and 2,000 seeded valid triples: PASS; elapsed 3.229 s.
- Strict host GCC C11 smoke test and the candidate's Python differential suite passed; the research suite exhaustively decoded all valid ranks in the same small domains and checked 20,000 seeded valid triples.
- Research validation reports Clang-cl strict source compile PASS; MSVC and ASan/UBSan unavailable, as documented in the experiment report.

## Timing and footprint

Device self-checks took 432,227 microseconds (about 0.432 s). A 100-call cycle-counter sample for `n=32,k=11` measured 13,117.59 cycles per candidate decode. A Pascal-table greedy decoder measured 833.09 cycles, about 15.7 times faster, using a 16,896-byte static uint64 table in this test firmware. The candidate avoids persistent table storage but has a research stack estimate of 224 bytes; this is a substantial RAM-for-runtime tradeoff.

The Xtensa candidate object contained 274 bytes of text, zero data, and zero BSS. The full test firmware used 311,880 bytes of flash and 39,080 bytes of global RAM, including the 16,896-byte reference table; 288,600 bytes remained from the reported 327,680-byte dynamic-memory budget. Firmware totals include the oracle and test/serial code.

## Build and target

Built and uploaded with Arduino CLI 1.4.1, ESP32 Arduino core 3.3.10, FQBN `esp32:esp32:esp32s3:USBMode=hwcdc,CDCOnBoot=cdc,UploadSpeed=921600`, Xtensa ESP32-S3 GCC. Flash verification succeeded. No device sanitizer or alternate target compiler was used.

## Embedded use

Useful to decode compact fixed-cardinality multiset identifiers when a persistent binomial table cannot be stored and worst-case CPU time is acceptable. The target measurements show that a table is far faster if the platform can place it in ROM or spare memory. The fixed universe/count limits and the need to carry `n`, `k`, and rank together make this specialized; a direct domain-specific decoder may be simpler for fixed systems.

## Artifacts

`esp32s3.ino` contains the test-only Pascal table, exhaustive small-domain decoding, seeded ranks, boundary/error atomicity checks, and timing measurement. `verify_device.py` compares serial results with Python arbitrary-precision combinatorics. `tests/host_smoke.c` keeps the research C smoke cases. Candidate source and C/C++-compatible header are isolated here.

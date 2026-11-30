# ESP32-S3 validation: rm_multicombination_rank_u32

## Result

Tested on the RoundMath ESP32-S3 Dongle v0.2 (ESP32-S3 revision 0.2, 240 MHz, USB-Serial/JTAG), Arduino ESP32 core 3.3.10. Board checks reported zero failures.

## Contract exercised

Ranks a nondecreasing multiset of `count` values in `[0,universe_size)` by transforming it to a strictly increasing subset (`b_i=values[i]+i`) and summing colex binomial terms. Universe size must be 1..32 and count 0..32. The complete rank space must fit in uint32 (`C(n+k-1,k) <= 2^32`). Empty multisets accept a null values pointer. Invalid pointer, ordering, value, dimension, or rank-space conditions return false without changing output.

## Device and host checks

- Device exhaustively enumerated 6,434 multisets across universe sizes 1..8 and counts 0..6, comparing ranks with a separate Pascal-table reference.
- Device checked 10,000 seeded valid parameter/value arrays against the Pascal-table reference; rank-space fit was enforced.
- Invalid descending/out-of-range values, invalid universe, oversized rank space, null rank, and valid empty input behavior: PASS.
- Serial Python arbitrary-precision `math.comb` oracle: 2,010 cases including representative invalid contracts and 2,000 seeded valid cases: PASS; elapsed 1.633 s.
- Strict host GCC C11 smoke test and the candidate's Python oracle suite passed. The research suite exhaustively enumerated all 6,434 small-domain multisets and tested additional seeded values.
- Research validation reports Clang-cl strict source compile PASS; MSVC and ASan/UBSan unavailable as documented in the experiment report.

## Timing and footprint

Board self-checks took 385,894 microseconds (about 0.386 s). A 100-call cycle-counter sample for a 32-element multiset measured 3,892.75 cycles per candidate call. The Pascal-table reference measured 763.88 cycles per call, about 5.1 times faster, at the cost of a 16,896-byte static uint64 table in this test firmware. The candidate avoids persistent storage; its research stack estimate is 112 bytes. This is a clear RAM-for-computation tradeoff.

The Xtensa candidate object contained 280 bytes of text, zero data, and zero BSS. Complete test firmware used 311,848 bytes of flash and 39,080 bytes of global RAM, including the Pascal reference table; 288,600 bytes remained from the reported 327,680-byte dynamic-memory budget. Firmware totals include test and serial code.

## Build and target

Built and uploaded with Arduino CLI 1.4.1, ESP32 Arduino core 3.3.10, FQBN `esp32:esp32:esp32s3:USBMode=hwcdc,CDCOnBoot=cdc,UploadSpeed=921600`, Xtensa ESP32-S3 GCC. Flash verification succeeded. No device sanitizer or alternate target compiler was run.

## Embedded use

Useful for compact indexing of small repeated-selection configuration spaces when the complete rank space fits uint32 and persistent tables are unacceptable. The runtime cost is significant; a ROM-resident Pascal table can be faster if the platform can afford its storage. A local encoding or count-vector representation may be more suitable when the universe/count limits do not fit. The caller must preserve sorted-value and rank-space assumptions.

## Artifacts

`esp32s3.ino` builds a test-only Pascal reference, enumerates the small multiset domains, checks seeded and invalid inputs, and measures runtime. `verify_device.py` compares serial results against Python arbitrary-precision combinatorics. `tests/host_smoke.c` retains the research C smoke cases. The isolated candidate source and C/C++-compatible header are in this directory.

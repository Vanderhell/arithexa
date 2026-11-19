# ESP32-S3 result: `rm_block_range_u32`

## Disposition and category

**SPECIALIZED; isolated.** Category: stateless uint32 block reduction returning the exact span `max(values)-min(values)`.

## Board and differential evidence

- Board: RoundMath ESP32-S3 Dongle v0.2, ESP32-S3 LX7 at 240 MHz; Arduino ESP32 core 3.3.10. Firmware flashed to COM36 and flash hash verified.
- 6,099 device arrays matched an independent Python arbitrary-precision range oracle: 1,092 exhaustive arrays over values {0,1,2} with lengths 1..6, seven directed singleton/equal/endpoint arrays, and 5,000 seeded full-width arrays with lengths 1..64.
- Startup tests checked null values, zero count, null output, and `[0,UINT32_MAX]`; invalid calls preserved the output sentinel. No valid-call mismatch.
- Existing strict GCC C99 test passed, as did the Python ctypes differential over 1,092 exhaustive short arrays and 20,000 seeded full-width blocks. Strict Xtensa GCC `-Wconversion -Werror`, Clang, and clang-cl source builds passed. ASan/UBSan runtimes are unavailable in MinGW.
- Stateless; no long-run state test applies.

## Measured cost

- Timing for 32-value blocks: 424 cycles/call, approximately 1.77 microseconds at 240 MHz. Includes loop and volatile-input overhead.
- Xtensa GCC 14.2.0 at `-Os`: 66 B `.text`, zero `.data`/`.bss`, 32 B reported stack.
- Complete Arduino test firmware: 310,108 B flash, 22,184 B globals; startup free heap 352,636 B. Includes Arduino runtime and serial harness.
- Host GCC `-O2`, one million 32-word scans: API 0.029 s; inline reduction 0.027 s. Both reported the same zero XOR sink; host results are not MCU timing.

## Embedded usefulness

**Useful when:** firmware needs the full unsigned spread of a small ADC/sensor block for diagnostics, calibration, normalization, or selecting a packing range. The exact difference safely covers the full `[0,UINT32_MAX]` domain.

**Not useful when:** the block is empty, the caller already tracks min/max incrementally, only a containment predicate is needed, or the range is already known. For byte blocks, the existing `rm_block_minmax_u8` is narrower and more appropriate.

## Redundancy analysis and rationale

No production uint32 block min/max or span operation was found. Related int32 interval helpers operate on endpoints rather than reducing a data array, and `rm_block_minmax_u8` only accepts byte samples. Keep SPECIALIZED as a reusable O(n), O(1)-space full-width block reduction; the caller remains responsible for validating array readability and count bounds.

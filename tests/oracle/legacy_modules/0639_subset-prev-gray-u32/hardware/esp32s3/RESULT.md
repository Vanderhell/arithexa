# ESP32-S3 validation: rm_subset_prev_gray_u32

## Result

Validated on the RoundMath ESP32-S3 Dongle v0.2 (ESP32-S3 revision 0.2, 240 MHz, USB-Serial/JTAG), Arduino CLI 1.4.1, ESP32 Arduino core 3.3.10, and Xtensa ESP GCC 14.2. The device suite reported zero failures.

## What it does and category

Moves any 32-bit reflected Gray-code subset mask to its predecessor in the cyclic sequence of all `2^32` masks. The predecessor differs in exactly one bit, including the wrap from binary index 0 to `UINT32_MAX`. Category: bit manipulation / subset enumeration. It is stateless, constant-time, and rejects only a null output pointer.

## Device validation

- Exhaustively tested 131,070 low-width input states for widths 1..16, embedded in the full 32-bit sequence. Compared with a separate bit-by-bit Gray decode and direct encoding of the decremented binary index; every transition differed by one bit: PASS.
- Tested 10,000 deterministic full-width states against the independent decoder and one-bit property: PASS.
- Verified the predecessor of Gray mask zero is `0x80000000`, checked the full-width wrap, and rejected null output: PASS.
- Device suite elapsed: 47,469 microseconds.
- Strict host GCC C11 smoke test and candidate Python suite passed. Candidate research also records GCC and Clang-cl source validation; MSVC and sanitizers were unavailable.

## Timing and footprint

A 10,000-step ESP32-S3 cycle-counter run measured 36.46 cycles per call (about 0.152 microseconds at 240 MHz). Xtensa object size was 54 bytes of text, zero data, and zero BSS; candidate research reports an 8-byte stack frame. Full test firmware used 310,036 bytes of flash and 22,184 bytes of global RAM, leaving 305,496 bytes from the reported 327,680-byte dynamic-memory budget; firmware totals include harness/runtime. The candidate itself allocates no heap.

## Build and compiler validation

Built and uploaded with FQBN `esp32:esp32:esp32s3:USBMode=hwcdc,CDCOnBoot=cdc,UploadSpeed=921600`; flash hashes verified. The experimental header includes C++ linkage guards for the Arduino sketch. Host strict GCC C11 smoke test passed. MSVC, the Clang-cl harness requiring Windows SDK/UCRT, ASan, and UBSan were unavailable in the research environment; no MCU sanitizer was run.

## Embedded usefulness

Useful when a firmware traversal needs to move backward through reflected Gray-ordered subsets while storing only the current mask. The operation is fixed-time and requires no hidden state.

Not useful for a custom smaller cyclic sequence, since wrap is across all 32 bits, or when the caller already tracks a binary index and can update the Gray mask by toggling one bit directly. This routine advances an enumeration state; it does not define a custom subset ordering.

## Artifacts

`esp32s3.ino` contains exhaustive low-width inputs in the full sequence, seeded full-width comparisons, the bit-by-bit oracle, wrap checks, and timing. `verify_device.py` checks counts and zero failures. `tests/host_smoke.c` covers the initial and wrap transitions; `roundmath/` contains the C/C++-compatible experimental header copy. See `docs/result.md` for the original disposition.

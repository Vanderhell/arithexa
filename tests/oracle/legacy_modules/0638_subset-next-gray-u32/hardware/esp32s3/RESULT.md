# ESP32-S3 validation: rm_subset_next_gray_u32

## Result

Validated on the RoundMath ESP32-S3 Dongle v0.2 (ESP32-S3 revision 0.2, 240 MHz, USB-Serial/JTAG), Arduino CLI 1.4.1, ESP32 Arduino core 3.3.10, and Xtensa ESP GCC 14.2. The device suite reported zero failures.

## What it does and category

Advances any 32-bit reflected Gray-code subset mask to the next mask in the cyclic `2^32`-state sequence. The next state differs in exactly one bit, including wrap. Category: bit manipulation / subset enumeration. It is stateless, constant-time, and returns false only for a null output pointer.

## Device validation

- Exhaustively tested all 131,070 low-width states for widths 1..16 as inputs embedded in the full 32-bit sequence. Compared with an independent bit-by-bit Gray decode followed by direct encode of the incremented binary index; each transition changed exactly one bit: PASS. Width-local wrap was not assumed because this API always enumerates the full 32-bit sequence.
- Tested 10,000 seeded full-width indices against the bit-by-bit decoder oracle and verified one-bit transitions: PASS.
- Checked the `UINT32_MAX` Gray mask's next state against the oracle, one-bit wrap transition, and null output rejection: PASS.
- Device suite elapsed: 46,744 microseconds.
- Strict host GCC C11 smoke test and candidate Python test suite passed. Candidate research also records GCC and Clang-cl source validation; MSVC and sanitizers were unavailable.

## Timing and footprint

A 10,000-step ESP32-S3 cycle-counter run measured 36.58 cycles per call (about 0.152 microseconds at 240 MHz). Xtensa object size was 54 bytes of text, zero data, and zero BSS; candidate research reports an 8-byte stack frame. The full test firmware used 310,092 bytes of flash and 22,184 bytes of global RAM, leaving 305,496 bytes from the reported 327,680-byte dynamic-memory budget; the firmware totals include Arduino runtime and harness. The primitive allocates no heap.

## Build and compiler validation

Built and uploaded with FQBN `esp32:esp32:esp32s3:USBMode=hwcdc,CDCOnBoot=cdc,UploadSpeed=921600`; flash hashes verified. The experimental header includes C++ linkage guards for the Arduino sketch. Host strict GCC C11 smoke test passed. MSVC, the Clang-cl harness requiring Windows SDK/UCRT, ASan, and UBSan were unavailable in the research environment; no MCU sanitizer was used.

## Embedded usefulness

Useful when enumerating subsets in reflected Gray order and the current Gray mask is the only sequence state that should be stored, such as bounded exhaustive test walks or switching one output line at a time. Its execution cost is fixed and small.

Not useful if only a low-width cyclic Gray sequence is intended: the API wraps only after `2^32` states. If the caller already stores the binary index, it can update that index and toggle the bit at the trailing-zero position instead of decoding each Gray mask. This operation generates an index sequence; it does not select a subset under a custom schedule.

## Artifacts

`esp32s3.ino` contains exhaustive low-width input checks, full-width seeded checks, the independent bit-by-bit oracle, wrap check, and timing sample. `verify_device.py` checks case counts and zero failures. `tests/host_smoke.c` covers the first transitions; `roundmath/` contains the C/C++-compatible experimental header copy. See `docs/result.md` for the original disposition.

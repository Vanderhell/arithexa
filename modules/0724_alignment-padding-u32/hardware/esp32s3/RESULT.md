# ESP32-S3 device result: rm_alignment_padding_u32

## Disposition and purpose

`SPECIALIZED`. Returns only the least nonnegative padding needed to make a uint32 value divisible by a positive alignment. Category: packet/storage record sizing, DMA buffer boundaries, flash/page layout, and ring-buffer reservation arithmetic. It intentionally does not return the resulting aligned value, which might exceed uint32.

## Device and build

- ESP32-S3 dongle revision v0.2, 240 MHz, USB-Serial/JTAG, COM36.
- Arduino CLI 1.4.1 / ESP32 core 3.3.10; isolated C experiment compiled into a standalone sketch.
- esptool verified firmware; 310,356 bytes flash and 22,184 bytes global/static data. No allocation or persistent state.

## Device tests

PASS: `RMDEVICE|PASS|checks=565544|exhaustive=65536|random=500000|replay=50000x2|minimality=500000`.

The exact oracle uses `r=value%alignment`, then `0` when `r=0`, otherwise `alignment-r`. Tests covered every value 0..255 against alignments 1..256 (65,536 pairs), uint32 endpoints/non-power-of-two alignments, invalid zero alignment/null output with output preservation, and 500,000 seeded full-width pairs. For every random pair, padding was verified below alignment, the widened `value+padding` was divisible by alignment, and subtracting one (when nonzero) was not divisible. A 50,000-pair deterministic replay matched twice.

## Runtime and embedded fit

Full-range varied operands averaged 83.81 cycles/call (0.349 us) at 240 MHz. Firmware used 310,356 bytes flash and 22,184 bytes global/static data. The candidate is one remainder and bounded selection.

Useful when callers need the padding distance separately and the aligned result may overflow uint32. If the aligned value must be returned, an overflow-checked align-up operation is a clearer API. A local `%` expression is equally simple for a single use; this helper's value is a reusable checked contract with explicit zero-alignment rejection.

## Reproduction

Compile/upload with FQBN `esp32:esp32:esp32s3:USBMode=hwcdc,CDCOnBoot=cdc,UploadSpeed=921600`; read USB serial at 115200 baud.

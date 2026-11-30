# ESP32-S3 hardware validation

## Target and build

- ESP32-S3 dongle rev v0.2, 240 MHz, USB-Serial/JTAG on COM36; 8 MiB PSRAM detected.
- Arduino CLI 1.4.1, ESP32 core 3.3.10; FQBN `esp32:esp32:esp32s3:USBMode=hwcdc,CDCOnBoot=cdc,UploadSpeed=921600`.
- Build and flash succeeded; esptool verified the application image hash.
- Full sketch footprint: 310,560 bytes flash (23% of 1,310,720) and 22,184 bytes globals (6% of 327,680), including Arduino runtime and test harness.

## On-device checks

- PASS 17,152 exhaustive fractions: widths 1..8, denominators 1..64, every numerator from zero through denominator.
- PASS 1,000,000 seeded differential full-width uint32 numerator/denominator cases across widths 1..32. Device oracle evaluates exact uint64 product/division/remainder; independent host `Fraction` oracle remains the cross-check against shared implementation assumptions.
- PASS invalid zero denominator, numerator greater than denominator, widths 0 and 33, null output, and unchanged output on failure.
- PASS exact zero/full-scale endpoints including 32-bit maximum, and nearest-even 1.5→2 and 3.5→4 tie witnesses.
- PASS 500,000 deterministic inputs replayed twice with matching output hash, using constant memory.
- Final serial marker: `RMDEVICE|PASS|checks=1017152|million_random=1000000|stable_replay=500000`.
- The initial device run exposed a test-harness replay-seed mistake after all differential cases had passed. The harness was corrected to reseed each pass, rebuilt, reflashed, and the complete run passed. No production code change was needed.

## Speed

- 12-bit ADC conversion: average 302.21 cycles/call; min 302.20, max 302.25 cycles per batch average.
- Ten 100,000-call batches at 240 MHz. Timing includes deterministic input generation, 64-bit divide/remainder, loop overhead and volatile sink update. Approximately 1.26 microseconds/call in this harness; application ISR budgets should be measured separately.

## Use and category

Category: ADC ratio conversion / fixed-width arithmetic. Useful when firmware has an unsigned ratio and must map it to an N-bit ADC's endpoint codes with exact nearest-even behavior. Not needed if ADC codes already exist, scaling is a power-of-two Q conversion, or a high-rate ISR cannot afford 64-bit division. No sensor or analog front end was connected; this validates digital mapping only.

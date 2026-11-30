# Modular unsigned multiply-accumulate

## Výsledok

**SPECIALIZED — úspešne otestované na ESP32-S3.** Vypočíta `(a + b×c) mod 2^32` z troch unsigned 32-bitových hodnôt. Wrap pri násobení aj sčítaní je súčasť kontraktu, nie chyba ani saturácia.

## Kategória a použitie

Kategória: **modulárne aritmetické rekurencie / hash a čítače**.

Vhodné pre 32-bit LCG stav, rolling hash, checksum alebo afinný čítač, kde modulo `2^32` je zámerné. Nepoužiť, ak overflow musí byť detegovaný alebo saturovaný, ak je potrebný iný modulus, alebo ak ide o jednorazový výraz, kde je priame unsigned `a+b*c` jasnejšie.

## Zariadenie a zostavenie

- ESP32-S3 revízia v0.2, CPU 240 MHz, USB Serial/JTAG, COM36.
- Arduino ESP32 core 3.3.10, Xtensa GCC 14.2.0, optimalizácia `-Os`.
- Skúšobný sketch: **310 096 B flash** z 1 310 720 B; globálna RAM **22 192 B** z 327 680 B. Zahŕňa runtime, rozšírené referenčné výpočty a harness.
- Nahratie aj kontrola flash hashu prešli.

## Testy na zariadení

- Hranice: nuly, malé presné výsledky, `UINT32_MAX+1` wrap, `UINT32_MAX×UINT32_MAX` s výsledkom 1, maximálny súčet a maximálny produkt/súčet s výsledkom 0.
- **Stabilita: 1 000 000** deterministických plnorozsahových trojíc (seed `0x524D0052`). Nezávislé orákulum vypočítalo `a+b×c` vo `uint64_t` (celý rozsah výrazu sa zmestí) a výsledok zúžilo na spodných 32 bitov. Všetky prípady prešli; checksum `2076653190`.
- Záťažový beh: **89 441 143 cyklov**, približne 0,373 s pri 240 MHz.

## Rýchlosť

25 opakovaní po 10 000 volaniach s maximálnymi operandmi `UINT32_MAX`. Pri 240 MHz: priemer **29,14 cyklu na volanie** (približne **0,121 μs**), pozorované minimum 29,11 a maximum 29,26 cyklu. Meranie zahŕňa volaciu slučku a kontrolu výsledku.

Serial výsledok: `RMDEVICE|rm_mod_addmul_u32|PASS|stress=1000000|checksum=2076653190|stress_cycles=89441143|batch=10000|min_cycles_x100=2911|mean_cycles_x100=2914|max_cycles_x100=2926|cpu_mhz=240`.

## Záver

Milión plnorozsahových kombinácií prešiel na doske aj pri najväčšom súčine. Primitíva je deterministická a lacná, no pevný modulus a jednoznačný inline výraz obmedzujú dôvod pre všeobecné API. Zostáva **SPECIALIZED**; porovnanie s príbuzným multiply-add kandidátom vykonám, keď naň prídem v poradí.

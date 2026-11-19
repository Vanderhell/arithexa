# Inverzia afinného zobrazenia modulo 2^32

## Výsledok

**SPECIALIZED — úspešne otestované na ESP32-S3.** Obnoví `x` zo vzťahu `y = multiplier×x + offset (mod 2^32)`, ak je `multiplier` nepárny. Párny multiplikátor nemá inverz v tomto okruhu, preto funkcia vráti chybu; pri chybe výstup nemení.

## Kategória a použitie

Kategória: **modulárne permutácie / obnova stavu a LCG**.

Vhodné na spätný chod reverzibilného 32-bitového afinného čítača, scramblera alebo LCG prechodu s nepárnym multiplikátorom. Nie je to kryptografia a neposkytuje utajenie. Ak sa inverzia volá zriedka, offline výpočet môže byť jednoduchší; pre iný modulus treba všeobecný extended Euclid.

## Zariadenie a zostavenie

- ESP32-S3 revízia v0.2, CPU 240 MHz, USB Serial/JTAG, COM36.
- Arduino ESP32 core 3.3.10, Xtensa GCC 14.2.0, optimalizácia `-Os`.
- Skúšobný sketch: **310 248 B flash** z 1 310 720 B; globálna RAM **22 192 B** z 327 680 B. Zahŕňa runtime, nezávislý exponentiačný orákul a testovací harness.
- Nahratie aj kontrola flash hashu prešli.

## Testy na zariadení

- Hranice: násobitele 1, 3, 5 a `UINT32_MAX`; nulové a maximálne hodnoty offsetu/výstupu; párne násobitele vrátane nuly; null výstup.
- **Stabilita: 1 000 000** deterministických plnorozsahových trojíc (seed `0x524D0055`). Nezávislý orákul počítal inverz `m^(2^30-1) mod 2^32` metódou square-and-multiply, využívajúc Carmichaelovu exponentu jednotiek modulo `2^32`, na rozdiel od produkčných piatich Newtonových iterácií. Potom overil aj doprednú identitu `m×x+offset == y`. Párne násobitele boli odmietnuté bez zmeny sentinelov. Všetky prešli; checksum `3587197981`.
- Záťažový beh s nezávislým orákulom: **198 431 918 cyklov**, približne 0,827 s pri 240 MHz.

## Rýchlosť

25 opakovaní po 10 000 volaniach s `multiplier=UINT32_MAX`, `offset=1`, `y=0`, výsledok `x=1`. Pri 240 MHz: priemer **69,33 cyklu na volanie** (približne **0,289 μs**), pozorované minimum 69,24 a maximum 69,34 cyklu. Meranie zahŕňa volaciu slučku a kontrolu.

Serial výsledok: `RMDEVICE|rm_mod_affine_inverse_u32|PASS|stress=1000000|checksum=3587197981|stress_cycles=198431918|batch=10000|min_cycles_x100=6924|mean_cycles_x100=6933|max_cycles_x100=6934|cpu_mhz=240`.

## Záver

Milión prípadov prešiel proti nezávislej inverznej metóde a doprednej identite. Päť iterácií dáva pevnú cenu bez tabuliek, ale použiteľnosť vyžaduje nepárny multiplikátor a pevný modulus `2^32`. Ponechávam **SPECIALIZED**.

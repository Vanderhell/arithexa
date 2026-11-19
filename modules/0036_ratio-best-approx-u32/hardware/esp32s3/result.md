# Najlepšie racionálne priblíženie s obmedzeným menovateľom

## Výsledok

**SPECIALIZED — úspešne otestované na ESP32-S3.** Primitíva pre danú cieľovú hodnotu vráti najbližší nezáporný zlomok, ktorého menovateľ neprekročí zadaný limit. Výstup je skrátený. Pri rovnakej chybe používa voľbu hranice určenú postupom pokračujúcich zlomkov; zodpovedá správaniu `fractions.Fraction.limit_denominator`.

## Kategória a použitie

Kategória: **presná celočíselná aritmetika pomerov / aproximácia zlomkom**.

Užitočné pri nízkofrekvenčnom nastavovaní časovača, baud rate alebo deliča, keď hardvér obmedzuje menovateľ a chyba pomeru má byť minimálna. Nie je vhodná do každého kroku rýchlej regulačnej alebo DSP slučky: výpočet pokračujúcimi zlomkami má premenlivý počet celočíselných delení. Ak sa mení iba konfigurácia, táto cena býva prijateľnejšia.

## Zariadenie a zostavenie

- ESP32-S3 revízia v0.2, CPU 240 MHz, USB Serial/JTAG; nahrávanie na COM36.
- Arduino ESP32 core 3.3.10, Xtensa GCC 14.2.0, optimalizácia `-Os`.
- Skúšobný sketch: **311 892 B flash** z 1 310 720 B; globálna RAM **22 192 B** z 327 680 B. Tieto čísla zahŕňajú Arduino runtime, nezávislý orákul a testovací harness.
- Nahratie aj kontrola flash hashu prešli.

## Testy na zariadení

- Hranice: `355/113` s limitom 10 → `22/7`; presný `5/2`; remíza `1/2` s limitom 1 → `0/1`; nulový čitateľ a maximálne hodnoty; nulový menovateľ a nulový limit odmietnuté bez zmeny výstupov; null a alias výstupných ukazovateľov odmietnuté.
- **Stabilita: 50 000** deterministických vstupov (seed `0x524D0036`), čitateľ a menovateľ najviac 10 000 a limit menovateľa 1–32. Na doske nezávislé brute-force orákulum enumerovalo všetky prípustné menovatele a porovnalo presnú chybu krížovým násobením. Kontrolovala sa aj skrátená forma výsledku. Všetkých 50 000 prešlo; checksum `15037`.
- Samostatná hostiteľská diferenciálna skúška implementácie voči Python `Fraction`: 1 000 000 deterministických plnorozsahových prípadov a 10 000 prípadov kontrolovaných brute-force enumeráciou — PASS (záznam v `docs/result.md`).
- Záťažový beh na doske trval **423 696 368 cyklov** pri 240 MHz, približne 1,77 s pre 50 000 prípadov vrátane generovania vstupov a orákula.

## Rýchlosť

25 opakovaní po 10 000 volaniach pre `355/113`, limit 10, s kontrolou výsledku. Pri 240 MHz: priemer **1 802,57 cyklu na volanie** (približne **7,51 μs**), pozorované minimum 1 802,55 a maximum 1 802,67 cyklu. Čas zahŕňa volaciu slučku a kontrolu výsledku; ide o meranie konkrétneho ľahkého vstupu, nie o hornú hranicu. Iné vstupy môžu vyžadovať iný počet iterácií.

Serial výsledok: `RMDEVICE|rm_ratio_best_approx_u32|PASS|stress=50000|checksum=15037|stress_cycles=423696368|batch=10000|min_cycles_x100=180255|mean_cycles_x100=180257|max_cycles_x100=180267|cpu_mhz=240`.

## Záver

Zariadenie potvrdilo správnosť na hraniciach a na 50 000 nezávisle overených vstupoch. Ponechať ako **SPECIALIZED**: je užitočná na výpočet konfigurácie, ale pokračujúce zlomky a široké celočíselné operácie z nej nerobia dobrú univerzálnu alebo časovo kritickú primitívu. Testovanie nedokazuje maximálny čas pre každý vstup ani nenahrádza meranie na cieľovej doske konkrétneho produktu.

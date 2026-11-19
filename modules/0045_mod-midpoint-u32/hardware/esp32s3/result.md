# Midpoint na určenej kruhovej modulo dráhe

## Výsledok

**SPECIALIZED — úspešne otestované na ESP32-S3.** Zvolí midpoint na doprednej dráhe od `from` po `to`: `from + floor(((to-from) mod 2^32)/2)` modulo `2^32`. Pri nepárnej vzdialenosti zaokrúhľuje smerom k `from`.

## Kategória a použitie

Kategória: **kruhová interpolácia / fáza a počítadlá**.

Použiteľné na výber bodu pozdĺž vopred určenej smerovanej dráhy v kruhovom čítači alebo fáze. Funkcia nevyberá najkratší oblúk; pri antipodálnych bodoch preto výsledok závisí od určenej orientácie. Pre obyčajné nezáporné lineárne čísla stačí bezpečný lineárny midpoint a pre najkratší kruhový oblúk treba najprv definovať smer/tie policy.

## Zariadenie a zostavenie

- ESP32-S3 revízia v0.2, CPU 240 MHz, USB Serial/JTAG, COM36.
- Arduino ESP32 core 3.3.10, Xtensa GCC 14.2.0, optimalizácia `-Os`.
- Skúšobný sketch: **310 136 B flash** z 1 310 720 B; globálna RAM **22 192 B** z 327 680 B. Zahŕňa runtime a testovací harness.
- Nahratie aj kontrola flash hashu prešli.

## Testy na zariadení

- Hranice: bežný pár so párnou a nepárnou vzdialenosťou, wrap `UINT32_MAX-3 → 4`, opačný smer, rovnaké body, antipodálny pár a jednotková vzdialenosť.
- **Stabilita: 1 000 000** deterministických plnorozsahových párov (seed `0x524D0045`). Orákulum vypočítalo smerovanú vzdialenosť v rozšírenom `uint64_t` modulo priestore; overilo sa presný midpoint aj rozdelenie oblúka na vzdialenosti `floor(d/2)` a `ceil(d/2)`. Všetky prešli; checksum `3150925028`.
- Záťažový beh s vlastnosťami: **97 484 582 cyklov**, približne 0,406 s pri 240 MHz.

## Rýchlosť

25 opakovaní po 10 000 volaniach pre wrap prípad `UINT32_MAX-3 → 4`. Pri 240 MHz: priemer **31,15 cyklu na volanie** (približne **0,130 μs**), pozorované minimum 31,11 a maximum 31,22 cyklu. Meranie zahŕňa slučku a kontrolu výsledku.

Serial výsledok: `RMDEVICE|rm_mod_midpoint_u32|PASS|stress=1000000|checksum=3150925028|stress_cycles=97484582|batch=10000|min_cycles_x100=3111|mean_cycles_x100=3115|max_cycles_x100=3122|cpu_mhz=240`.

## Záver

Milión vstupných párov vrátane midpointovej vlastnosti prešiel na doske. Jasný smerovaný midpoint je užitočný pre niektoré kruhové dáta, no bez smerového kontextu by rovnaké meno mohlo viesť k nesprávnemu výberu oblúka. Ponechávam **SPECIALIZED**.

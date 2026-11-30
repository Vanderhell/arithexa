# Smerovaná vzdialenosť 32-bitového modulo počítadla

## Výsledok

**SPECIALIZED — úspešne otestované na ESP32-S3.** Pre `from` a `to` vráti `to - from` modulo `2^32`. Výsledok opisuje smerovanú vzdialenosť dopredu na kruhovom počítadle; neurčuje najkratšiu obojsmernú vzdialenosť.

## Kategória a použitie

Kategória: **časovače / modulo počítadlá / kruhové buffery**.

Užitočné pre elapsed ticks na 32-bitovom timeri, obsadenie ring buffera alebo smerovaný posun fázy. Výsledok je zmysluplný na meranie času, ak medzi odčítaniami neuplynie celý nepozorovaný obeh počítadla. Ak treba rozpoznať viacero obehov alebo použiť širší monotónny čas, samotná primitíva nestačí.

## Zariadenie a zostavenie

- ESP32-S3 revízia v0.2, CPU 240 MHz, USB Serial/JTAG, COM36.
- Arduino ESP32 core 3.3.10, Xtensa GCC 14.2.0, optimalizácia `-Os`.
- Skúšobný sketch: **310 112 B flash** z 1 310 720 B; globálna RAM **22 192 B** z 327 680 B. Čísla zahŕňajú runtime a testovací harness.
- Nahratie aj kontrola flash hashu prešli.

## Testy na zariadení

- Hranice: rovnaké hodnoty, dopredný a spätný smer, wrap `UINT32_MAX-2 → 3` dá 6, opačný smer, `0 → UINT32_MAX` a `UINT32_MAX → 0`.
- **Stabilita: 1 000 000** deterministických trojíc `(a,b,c)` z celého `uint32_t` rozsahu (seed `0x524D0044`). Výsledky všetkých troch vzdialeností sa porovnali s nezávislou 64-bitovou modulárnou referenciou; overila sa aj vlastnosť `dist(a,b)+dist(b,c) == dist(a,c) (mod 2^32)`. Všetky prešli; checksum `560832077`.
- Záťažový beh s troma vzdialenosťami a vlastnosťou skladania: **122 609 204 cyklov**, približne 0,511 s pri 240 MHz.

## Rýchlosť

25 opakovaní po 10 000 volaniach pre prechod wrapom `UINT32_MAX-2 → 3`. Pri 240 MHz: priemer **26,13 cyklu na volanie** (približne **0,109 μs**), pozorované minimum 26,11 a maximum 26,22 cyklu. Meranie zahŕňa slučku a kontrolu výsledku.

Serial výsledok: `RMDEVICE|rm_mod_distance_directed_u32|PASS|stress=1000000|checksum=560832077|stress_cycles=122609204|batch=10000|min_cycles_x100=2611|mean_cycles_x100=2613|max_cycles_x100=2622|cpu_mhz=240`.

## Záver

Milión plnorozsahových kombinácií a skladacia vlastnosť prešli. Operácia je rovnaké unsigned odčítanie, no pomenovaný kontrakt jasne hovorí o poradí operandov a správaní pri wrape. Je vhodná pre embedded počítadlá, preto ponechávam **SPECIALIZED**.

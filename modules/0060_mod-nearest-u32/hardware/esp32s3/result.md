# Najbližšia z dvoch fázových hodnôt

## Výsledok

**SPECIALIZED — úspešne otestované na ESP32-S3.** Vyberie z dvoch kandidátov ten s menšou najkratšou kruhovou vzdialenosťou od referencie. Pri remíze deterministicky vráti prvého kandidáta. Antipodálna vzdialenosť `2^31` je definovaná a možno ju porovnať s iným kandidátom.

## Kategória a použitie

Kategória: **fázové hypotézy / encoder a timer odhady**.

Užitočné, keď treba vybrať bližší odhad polohy alebo fázy vzhľadom na referenčnú vzorku. Ak stačí iba samotná vzdialenosť, zvoľ jednoduchší distance výpočet. Ak chce aplikácia odmietať antipódy alebo zvoliť inú remízu, priamy `rm_mod_phase_unwrap_i32` s vlastnou politikou je vhodnejší. Pre lineárne čísla nepoužívaj kruhovú metriku.

## Zariadenie a zostavenie

- ESP32-S3 revízia v0.2, CPU 240 MHz, USB Serial/JTAG, COM36.
- Arduino ESP32 core 3.3.10, Xtensa GCC 14.2.0, optimalizácia `-Os`.
- Skúšobný sketch: **310 280 B flash** z 1 310 720 B; globálna RAM **22 192 B** z 327 680 B. Zahŕňa runtime, nezávislú 64-bitovú vzdialenosť a harness.
- Nahratie aj kontrola flash hashu prešli.

## Testy na zariadení

- Hranice: blízke a vzdialené kandidáty, wrap-adjacent hodnoty, antipód oproti blízkemu kandidátovi, presná remíza `+1/-1` s voľbou prvého kandidáta, rovnaké kandidáty a null výstup.
- **Stabilita: 1 000 000** deterministických plnorozsahových trojíc (seed `0x524D0060`). Orákulum vypočítalo obe orientované vzdialenosti v 64-bitovej modulárnej aritmetike, vzalo minimum a aplikovalo pravidlo remízy. Všetky prípady sa zhodli; checksum `481543494`.
- Záťažový beh: **115 565 307 cyklov**, približne 0,482 s pri 240 MHz.

## Rýchlosť

25 opakovaní po 10 000 volaniach na presnú remízu kandidátov vzdialených po jednej jednotke od referencie `0x80000000`. Pri 240 MHz: priemer **46,23 cyklu na volanie** (približne **0,193 μs**), pozorované minimum 46,13 a maximum 46,29 cyklu. Meranie zahŕňa slučku a kontrolu.

Serial výsledok: `RMDEVICE|rm_mod_nearest_u32|PASS|stress=1000000|checksum=481543494|stress_cycles=115565307|batch=10000|min_cycles_x100=4613|mean_cycles_x100=4623|max_cycles_x100=4629|cpu_mhz=240`.

## Záver

Milión plnorozsahových výberov vrátane remíz a antipodálnych kandidátov prešiel. Primitíva poskytuje pohodlný hotový circular policy, ale rieši len dvojicu a pevne preferuje prvý argument pri rovnosti. Ponechávam **SPECIALIZED**.

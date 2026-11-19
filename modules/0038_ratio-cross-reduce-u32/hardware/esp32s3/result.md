# Krížové krátenie činiteľov zlomkového súčinu

## Výsledok

**SPECIALIZED — úspešne otestované na ESP32-S3.** Funkcia pre `(a/b) × (c/d)` skráti krížové dvojice `a` s `d` a `c` s `b` ešte predtým, než volajúci násobí čitatele alebo menovatele. Samotný súčin nevykonáva.

## Kategória a použitie

Kategória: **celočíselné pomery / príprava bezpečnej násobiacej operácie**.

Užitočné, keď firmware pracuje s unsigned kalibračnými alebo časovačovými pomermi a potrebuje dostať redukované činitele na následné násobenie v širšom type. Ak potrebuje iba výsledný zlomok, vyššia vrstva s kontrolovaným násobením je jednoduchšia. Nevolať opakovane v každom kroku rýchlej slučky, ak sa faktory nemenia.

## Zariadenie a zostavenie

- ESP32-S3 revízia v0.2, CPU 240 MHz, USB Serial/JTAG, COM36.
- Arduino ESP32 core 3.3.10, Xtensa GCC 14.2.0, optimalizácia `-Os`.
- Skúšobný sketch: **310 668 B flash** z 1 310 720 B; globálna RAM **22 192 B** z 327 680 B. Zahŕňa runtime, nezávislý orákul a testovací harness.
- Nahratie aj kontrola flash hashu prešli.

## Testy na zariadení

- Hraničné prípady: klasický príklad `(12/35) × (14/15)` → činitele `(4/5) × (2/5)`; nulové čitatele; jednotkové a maximálne hodnoty; oba nulové menovatele; null a alias ukazovatele. Neplatné volania nezmenili sentinelové výstupy.
- **Stabilita: 1 000 000** deterministických plnorozsahových vstupných štvoríc (seed `0x524D0038`); menovatele boli nenulové a čitatele pokryli celý `uint32_t` rozsah. Nezávislý orákul použil binárny GCD namiesto produkčného euklidovského zvyšku. Výstupy sa zhodovali s krížovým krátením a výsledné dvojice boli nesúdeliteľné. Všetky prípady prešli; checksum `3694104158`.
- Záťažový beh vrátane generovania vstupov a nezávislého orákula: **2 696 192 493 cyklov**, približne 11,23 s pri 240 MHz.

## Rýchlosť

25 opakovaní po 10 000 volaniach s faktormi `(12,35,14,15)` a kontrolou štyroch výsledkov. Pri 240 MHz: priemer **166,81 cyklu na volanie** (približne **0,695 μs**), pozorované minimum 166,71 a maximum 166,89 cyklu. Meranie zahŕňa volaciu slučku a kontroly; zložitosť GCD závisí od vstupov.

Serial výsledok: `RMDEVICE|rm_ratio_cross_reduce_u32|PASS|stress=1000000|checksum=3694104158|stress_cycles=2696192493|batch=10000|min_cycles_x100=16671|mean_cycles_x100=16681|max_cycles_x100=16689|cpu_mhz=240`.

## Záver

Milión plnorozsahových prípadov prešiel na doske a porovnanie používalo inú metódu GCD. Primitíva je výpočtovo lacná pri zvolenom vstupe, ale zostáva nízkoúrovňovou pomôckou pre volajúceho, ktorý potrebuje samostatné faktory. Verdikt **SPECIALIZED** preto ponechávam.

# Kontrola stride s úplným cyklom modulo m

## Výsledok

**SPECIALIZED — úspešne otestované na ESP32-S3.** Pre nenulový modulus vráti true práve vtedy, keď `gcd(stride, modulus)=1`. Vtedy opakované pripočítanie stride navštívi každý residue modulo m pred návratom. Modulus nula sa odmietne.

## Kategória a použitie

Kategória: **modulárne rozvrhy / ring buffery / deterministické pokrytie**.

Užitočné pri výbere stride pre scan ring buffera, modulárnu permutáciu alebo plán, ktorý má navštíviť všetky sloty. Pre modulus `2^32` stačí oveľa jednoduchšia kontrola nepárnosti. Ak je stride v časovo kritickej ceste, premenný počet delení GCD treba zvážiť; funkcia stride nevyhľadáva, iba overuje.

## Zariadenie a zostavenie

- ESP32-S3 revízia v0.2, CPU 240 MHz, USB Serial/JTAG, COM36.
- Arduino ESP32 core 3.3.10, Xtensa GCC 14.2.0, optimalizácia `-Os`.
- Skúšobný sketch: **310 228 B flash** z 1 310 720 B; globálna RAM **22 192 B** z 327 680 B. Zahŕňa runtime, binárny GCD oracle, orbit enumeráciu a harness.
- Nahratie aj kontrola flash hashu prešli.

## Testy na zariadení

- Hranice: stride/modulus 0, 1, 2, mocniny dvoch, maximum uint32, Fibonacciho takmer najhorší GCD pár.
- Priamo enumerovaných **65 536** dvojíc pre `modulus=1..256` a `stride=0..255`; skutočná dĺžka obežného cyklu sa zhodla s predicate pre všetky.
- **Stabilita: 1 000 000** deterministických plnorozsahových dvojíc (seed `0x524D0057`), vrátane modulusu nula. Nezávislý orákul použil binárny GCD (shift/subtract), kým kandidát používa Euklidovské zvyšky. Všetky výsledky sa zhodli; checksum `842447002`.
- Záťažový beh milióna random dvojíc s binárnym orákulom: **740 854 636 cyklov**, približne 3,09 s pri 240 MHz. Pred ním prebehla samostatná enumerácia krátkych cyklov.

## Rýchlosť

25 opakovaní po 10 000 volaniach pre susedné Fibonacciho hodnoty `(1836311903, 2971215073)`, ktoré vyvolávajú dlhý Euclidov beh. Pri 240 MHz: priemer **419,14 cyklu na volanie** (približne **1,746 μs**), pozorované minimum 419,08 a maximum 419,19 cyklu. Meranie zahŕňa slučku a kontrolu; priemerné vstupy budú zvyčajne lacnejšie.

Serial výsledok: `RMDEVICE|rm_mod_coprime_stride_u32|PASS|stress=1000000|small=65536|checksum=842447002|stress_cycles=740854636|batch=10000|min_cycles_x100=41908|mean_cycles_x100=41914|max_cycles_x100=41919|cpu_mhz=240`.

## Záver

Milión plnorozsahových prípadov sa zhodol s iným GCD algoritmom a 65 536 krátkych orbitov potvrdilo, že predicate znamená naozaj úplné pokrytie. Je všeobecnejšia než kandidát 56, ktorý rieši iba periódu pri pevnom moduli `2^32`, a ostáva **SPECIALIZED** pre prípady s ľubovoľným modulusom.

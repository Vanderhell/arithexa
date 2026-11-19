# Half-range poradie wrapujúcich čítačov

## Výsledok

**SPECIALIZED — úspešne otestované na ESP32-S3.** Porovná dve `uint32_t` hodnoty podľa serial-number pravidla: zhoda je 0; kladný rozdiel `b-a` menší než `2^31` znamená, že `a` je pred `b`; rozdiel väčší než polovica znamená, že `a` je po `b`. Presný antipód `2^31` odmietne ako nejednoznačný a pri chybe výstup nemení.

## Kategória a použitie

Kategória: **protokolové sequence numbers / wrapujúce timery**.

Užitočné pri TCP-like poradových číslach alebo timeroch, keď je garantované, že porovnávané aktívne hodnoty sú od seba vzdialené menej než polovicu modulo rozsahu. **Nepoužívať ako všeobecný sort comparator:** toto poradie nie je globálne tranzitívne. Pri hodnotách `0`, `0x60000000`, `0xc0000000` vznikne cyklus. Ak treba globálne poradie, použi širší monotónny čítač alebo epochu.

## Zariadenie a zostavenie

- ESP32-S3 revízia v0.2, CPU 240 MHz, USB Serial/JTAG, COM36.
- Arduino ESP32 core 3.3.10, Xtensa GCC 14.2.0, optimalizácia `-Os`.
- Skúšobný sketch: **310 324 B flash** z 1 310 720 B; globálna RAM **22 192 B** z 327 680 B. Zahŕňa runtime, referenciu a testovací harness.
- Nahratie aj kontrola flash hashu prešli.

## Testy na zariadení

- Hranice: rovnaké hodnoty, susedné poradie, wrap cez nulu, rozdiely `1`, `2^31-1`, `2^31`, `2^31+1` a `2^32-1`; nejednoznačný antipód nemení sentinel.
- Explicitný ne-tranzitívny cyklus troch hodnôt vyššie sa reprodukoval.
- **Stabilita: 1 000 000** deterministických plnorozsahových dvojíc (seed `0x524D0051`). Každý prípad sa porovnal s rozšírenou modulárnou referenciou; pri každej platnej dvojici sa zároveň overilo obrátenie operandov dáva opačný výsledok. Antipodálne neplatné vstupy odmietli obe orientácie bez zmeny výstupov. Všetky prešli; checksum `2370093787`.
- Záťažový beh vrátane oboch smerov a referencie: **130 648 822 cyklov**, približne 0,544 s pri 240 MHz.

## Rýchlosť

25 opakovaní po 10 000 volaniach pre wrap prípad `UINT32_MAX → 0`. Pri 240 MHz: priemer **45,22 cyklu na volanie** (približne **0,188 μs**), pozorované minimum 45,12 a maximum 45,28 cyklu. Meranie zahŕňa slučku a kontrolu.

Serial výsledok: `RMDEVICE|rm_mod_order_u32|PASS|stress=1000000|checksum=2370093787|stress_cycles=130648822|batch=10000|min_cycles_x100=4512|mean_cycles_x100=4522|max_cycles_x100=4528|cpu_mhz=240`.

## Záver

Milión plnorozsahových prípadov, reverzná symetria aj antipodálna nejednoznačnosť prešli. Contract je veľmi rýchly a praktický pre protokolové poradie, ale ľahko sa zneužije v triedení alebo globálnom porovnávaní. Preto zostáva **SPECIALIZED**.

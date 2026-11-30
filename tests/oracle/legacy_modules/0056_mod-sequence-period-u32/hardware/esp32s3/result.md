# Perióda aditívnej postupnosti modulo 2^32

## Výsledok

**SPECIALIZED — úspešne otestované na ESP32-S3.** Pre krok `step` vypočíta najmenší kladný počet opakovaní, po ktorom sa postupnosť `x[n+1] = x[n] + step (mod 2^32)` vráti na počiatočnú hodnotu. Výsledok je `2^32/gcd(step,2^32)`; pre nulový krok je perióda 1. Výsledok môže byť `2^32`, preto má typ `uint64_t`.

## Kategória a použitie

Kategória: **modulárne sekvencie / timer a scan plánovanie**.

Užitočné na výpočet dĺžky cyklu aditívneho čítača, deterministického testovacieho vzoru alebo modulo stride pred výberom kroku. Netýka sa LCG ani všeobecnej afínnej rekurencie; tam multiplikátor mení periódu. Pre ľubovoľný modulus treba všeobecný GCD.

## Zariadenie a zostavenie

- ESP32-S3 revízia v0.2, CPU 240 MHz, USB Serial/JTAG, COM36.
- Arduino ESP32 core 3.3.10, Xtensa GCC 14.2.0, optimalizácia `-Os`.
- Skúšobný sketch: **310 288 B flash** z 1 310 720 B; globálna RAM **22 192 B** z 327 680 B. Zahŕňa runtime, nezávislý 64-bitový GCD orákul a harness.
- Nahratie aj kontrola flash hashu prešli.

## Testy na zariadení

- Hranice: `step=0,1,2,8,0x80000000,UINT32_MAX,0x40000000,0xc0000000`; overené aj krátke celé obežné cykly pre malé periódy.
- **Stabilita: 1 000 000** deterministických plnorozsahových krokov (seed `0x524D0056`). Nezávislý orákul použil všeobecný euklidovský GCD s modulusom `2^32`, nie produkčné odstraňovanie trailing zero bitov. Každý výsledok sa porovnal s `M/gcd`, skontrolovalo sa `period×step ≡ 0 (mod M)` a pri perióde väčšej než jeden aj to, že polovica periódy ešte nevracia stav na nulu. Všetky prešli; checksum `3801732991`.
- Záťažový beh s GCD referenciou: **1 797 538 945 cyklov**, približne 7,49 s pri 240 MHz.

## Rýchlosť

25 opakovaní po 10 000 volaniach pre `step=0x80000000`, ktoré odstraňuje 31 faktorov dvoch v produkčnej slučke a vracia periódu 2. Pri 240 MHz: priemer **59,28 cyklu na volanie** (približne **0,247 μs**), pozorované minimum 59,23 a maximum 59,33 cyklu. Meranie zahŕňa slučku a kontrolu.

Serial výsledok: `RMDEVICE|rm_mod_sequence_period_u32|PASS|stress=1000000|checksum=3801732991|stress_cycles=1797538945|batch=10000|min_cycles_x100=5923|mean_cycles_x100=5928|max_cycles_x100=5933|cpu_mhz=240`.

## Záver

Milión krokov sa zhodol s nezávislým všeobecným GCD orákulom a krátke cykly boli priamo enumerované. Funkcia je malá a deterministická, ale zmysluplná iba pre aditívnu rekurenciu s pevným modulusom `2^32`. Zostáva **SPECIALIZED**.

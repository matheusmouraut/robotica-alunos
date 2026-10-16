# Projeto 02 — Medidor na tela

O potenciômetro aparece na tela em porcentagem e como uma barra que cresce. É o primeiro projeto em que o display mostra algo que muda.

---

## Ligações

| De | Para |
|---|---|
| Display — VCC | 5 V |
| Display — GND | GND |
| Display — SDA | A4 |
| Display — SCL | A5 |

No Arduino Uno, SDA e SCL são fixos no A4 e no A5. Não dá para escolher outros.
| Potenciômetro — perna do meio | A0 |
| Potenciômetro — pernas das pontas | 5 V e GND |

## Componentes

Lista completa em [`componentes/componentes.csv`](componentes/componentes.csv).

## Código

[`codigo/medidor-na-tela/medidor-na-tela.ino`](codigo/medidor-na-tela/medidor-na-tela.ino)

## O detalhe dos espaços

Repare no `lcd.print("%   ")`. Os espaços existem para apagar o dígito que
sobra quando o valor cai de 100 para 99. Sem eles, a tela mostraria `990`.

## Experimente

| Mudança | O que acontece |
|---|---|
| Apagar os espaços do `lcd.print("%   ")` | |
| Trocar `lcd.clear()` no lugar dos espaços | |
| Trocar o `map` para ir de 0 a 1023 na tela | |

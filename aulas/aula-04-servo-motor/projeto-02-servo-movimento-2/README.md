# Projeto 02 — Servo movimento 2

O servo vai para três posições fixas (90, 180 e 0 graus) e depois passa por todos os ângulos, de 2 em 2, ida e volta.

---

## Montagem

![Montagem](circuito/montagem.png)

| Arquivo | O que é |
|---|---|
| `circuito/montagem.png` | imagem da montagem |
| `circuito/esquematico.pdf` | esquema elétrico |
| `circuito/projeto-eletrico.brd` | arquivo do projeto elétrico |

**Simular no TinkerCAD:** [abrir projeto](https://www.tinkercad.com/things/8ekiv0maIF6-servomovimento2?sharecode=gAXDKi3r5g3dGRY58FKBW9ww99IQsYBR-SZoEmvRGqY)

## Ligações

| De | Para |
|---|---|
| Servo — sinal | pino 6 |
| Servo — alimentação | 5 V |
| Servo — terra | GND |

## Componentes

Lista completa em [`componentes/componentes.csv`](componentes/componentes.csv).

## Código

[`codigo/servo-movimento-2/servo-movimento-2.ino`](codigo/servo-movimento-2/servo-movimento-2.ino)

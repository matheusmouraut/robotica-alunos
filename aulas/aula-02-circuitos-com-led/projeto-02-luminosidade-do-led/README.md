# Projeto 02 — Controlando a luminosidade de um LED

O LED acende aos poucos até o brilho máximo e depois apaga aos poucos.

Diferente do projeto anterior, aqui o LED não fica só aceso ou apagado: ele
passa por todos os níveis de brilho no meio.

---

## Montagem

![Montagem](circuito/montagem.png)

| Arquivo | O que é |
|---|---|
| `circuito/montagem.png` | imagem da montagem |
| `circuito/esquematico.pdf` | esquema elétrico |
| `circuito/projeto-eletrico.brd` | arquivo do projeto elétrico |

**Simular no TinkerCAD:** [abrir projeto](https://www.tinkercad.com/things/fJT8sCV3nxY-luminosidade-do-led?sharecode=vnrZmtd9C9RcxnzdLYZH7FvrXSv9OyCRVBn_B8TU8pQ)

## Ligações

| De | Para |
|---|---|
| Pino 9 | resistor de 220 Ω |
| Resistor | perna longa do LED |
| Perna curta do LED | GND |

O pino **9** foi escolhido porque tem til (`~`) na placa. Só os pinos 3, 5, 6,
9, 10 e 11 conseguem controlar brilho.

## Componentes

Lista completa em [`componentes/componentes.csv`](componentes/componentes.csv).

## Código

[`codigo/luminosidade-do-led/luminosidade-do-led.ino`](codigo/luminosidade-do-led/luminosidade-do-led.ino)

## Experimente

| Mudança | O que acontece |
|---|---|
| Trocar `PASSO_MS` para 1 | |
| Trocar `PASSO_MS` para 50 | |
| Mudar o LED para o pino 8 (sem til) | |
| Trocar `brilho <= 255` por `brilho <= 100` | |

A terceira linha é a mais importante da aula: mostra na prática por que o til
existe.

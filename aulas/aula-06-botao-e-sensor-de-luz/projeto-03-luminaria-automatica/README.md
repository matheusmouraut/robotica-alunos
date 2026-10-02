# Projeto 03 — Luminária automática

O LED acende sozinho quando o ambiente escurece. É o princípio do poste de rua.

---

## Ligações

| De | Para |
|---|---|
| 5 V | uma perna do LDR |
| Outra perna do LDR | pino A0 e resistor de 10 kΩ |
| Outro lado do resistor de 10 kΩ | GND |
| Pino 8 | resistor de 220 Ω |
| Resistor de 220 Ω | perna longa do LED |
| Perna curta do LED | GND |

## Componentes

Lista completa em [`componentes/componentes.csv`](componentes/componentes.csv).

## Código

[`codigo/luminaria-automatica/luminaria-automatica.ino`](codigo/luminaria-automatica/luminaria-automatica.ino)

## Antes de rodar

Abra o Monitor Serial em 9600 e anote três leituras:

| Situação | Leitura |
|---|---|
| Luz do laboratório acesa | |
| Mão cobrindo o sensor | |
| Lanterna do celular em cima | |

O `LIMIAR` do código fica entre a primeira e a segunda. Cada bancada vai ter um
valor diferente, e isso é esperado.

## Experimente

| Mudança | O que acontece |
|---|---|
| Deixar a luz exatamente no limiar | |
| Trocar o `<` por `>` no `if` | |
| Inverter o LDR e o resistor de 10 kΩ | |

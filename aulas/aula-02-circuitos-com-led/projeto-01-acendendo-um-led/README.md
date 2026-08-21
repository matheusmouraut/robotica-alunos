# Projeto 01 — Acendendo um LED

O LED acende por um segundo e apaga por um segundo, sem parar. É o circuito
mais simples possível com o Arduino.

---

## Montagem

![Montagem](circuito/montagem.png)

| Arquivo | O que é |
|---|---|
| `circuito/montagem.png` | imagem da montagem |
| `circuito/esquematico.pdf` | esquema elétrico |
| `circuito/projeto-eletrico.brd` | arquivo do projeto elétrico |

**Simular no TinkerCAD:** [abrir projeto](https://www.tinkercad.com/things/lt4sJSnamSc-acendendoled?sharecode=RNav-7eLsfc8WWskw6OMM1UJzlJFVxKBWvx4am_DI-g)

## Ligações

| De | Para |
|---|---|
| Pino 8 | resistor de 220 Ω |
| Resistor | perna longa do LED |
| Perna curta do LED | GND |

O resistor pode ficar antes ou depois do LED. O que não pode é não existir.

## Componentes

Lista completa em [`componentes/componentes.csv`](componentes/componentes.csv).

## Código

[`codigo/acendendo-um-led/acendendo-um-led.ino`](codigo/acendendo-um-led/acendendo-um-led.ino)

## Experimente

| Mudança | O que acontece |
|---|---|
| Trocar os dois `delay` por `200` | |
| Deixar `TEMPO_ACESO` em 100 e `TEMPO_APAGADO` em 2000 | |
| Inverter as pernas do LED | |
| Apagar a linha `pinMode` | |

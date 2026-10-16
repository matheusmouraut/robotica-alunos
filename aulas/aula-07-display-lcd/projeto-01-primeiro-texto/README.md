# Projeto 01 — Primeiro texto

Duas linhas de texto fixo na tela. Serve para confirmar que o display está ligado certo e que o endereço está correto, antes de qualquer coisa.

---

## Ligações

| De | Para |
|---|---|
| Display — VCC | 5 V |
| Display — GND | GND |
| Display — SDA | A4 |
| Display — SCL | A5 |

No Arduino Uno, SDA e SCL são fixos no A4 e no A5. Não dá para escolher outros.

## Componentes

Lista completa em [`componentes/componentes.csv`](componentes/componentes.csv).

## Código

[`codigo/primeiro-texto/primeiro-texto.ino`](codigo/primeiro-texto/primeiro-texto.ino)

## Se a tela acender e não escrever nada

É o endereço. Troque `0x27` por `0x3F` no código e envie de novo.

## Se a tela mostrar só quadrados ou ficar toda apagada

É o contraste. Gire devagar o parafuso azul atrás do módulo.

## Experimente

| Mudança | O que acontece |
|---|---|
| Trocar `setCursor(0, 1)` por `setCursor(5, 1)` | |
| Escrever uma palavra com acento | |
| Escrever um texto com mais de 16 letras | |
| Apagar a linha `lcd.backlight()` | |

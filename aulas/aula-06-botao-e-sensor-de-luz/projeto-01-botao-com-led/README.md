# Projeto 01 — Botão com LED

O LED fica aceso enquanto o botão estiver pressionado. É o circuito mais
simples possível com uma entrada.

---

## Ligações

| De | Para |
|---|---|
| 5 V | uma perna do botão |
| Outra perna do botão | pino 2 e resistor de 10 kΩ |
| Outro lado do resistor de 10 kΩ | GND |
| Pino 8 | resistor de 220 Ω |
| Resistor de 220 Ω | perna longa do LED |
| Perna curta do LED | GND |

O resistor de 10 kΩ é o pull-down. Sem ele o pino fica flutuando e o LED pisca
sozinho.

## Componentes

Lista completa em [`componentes/componentes.csv`](componentes/componentes.csv).

## Código

[`codigo/botao-com-led/botao-com-led.ino`](codigo/botao-com-led/botao-com-led.ino)

## Experimente

| Mudança | O que acontece |
|---|---|
| Retirar o resistor de 10 kΩ | |
| Girar o botão 90 graus na protoboard | |
| Trocar `HIGH` por `LOW` no `if` | |

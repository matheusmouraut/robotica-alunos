# Projeto 02 — Botão que alterna

Aperta uma vez, o LED acende. Aperta de novo, apaga. O LED não depende mais de
ficar segurando o botão.

O circuito é o mesmo do projeto anterior. O que muda é só o código.

---

## Ligações

Iguais às do [projeto 01](../projeto-01-botao-com-led/).

## Componentes

Lista completa em [`componentes/componentes.csv`](componentes/componentes.csv).

## Código

[`codigo/botao-alterna/botao-alterna.ino`](codigo/botao-alterna/botao-alterna.ino)

O código guarda duas informações: se o LED está aceso e como o botão estava na
volta anterior do `loop()`. É a comparação entre as duas que detecta o momento
exato do aperto.

## Experimente

| Mudança | O que acontece |
|---|---|
| Apagar a comparação com `estadoAnterior` | |
| Apagar o `delay(50)` | |
| Trocar `delay(50)` por `delay(500)` | |

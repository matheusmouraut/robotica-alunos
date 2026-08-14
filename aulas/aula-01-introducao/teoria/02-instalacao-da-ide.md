# Instalação do Arduino IDE

O Arduino IDE é o programa onde você escreve o código e envia para a placa.

## Download

Baixe a versão 2.x em [arduino.cc/en/software](https://www.arduino.cc/en/software).

Escolha o instalador do seu sistema (Windows, macOS ou Linux) e siga a
instalação normalmente.

## Primeiro teste

1. Ligue o Arduino no computador pelo cabo USB
2. Abra o Arduino IDE
3. Vá em **Ferramentas → Placa** e escolha **Arduino Uno**
4. Vá em **Ferramentas → Porta** e escolha a porta que apareceu ao plugar
5. Abra **Arquivo → Exemplos → 01.Basics → Blink**
6. Clique na seta de upload

Se o LED "L" da placa começar a piscar, está tudo funcionando.

## Se nenhuma porta aparecer

| Causa | Solução |
|---|---|
| Cabo USB só de carga, sem fios de dados | troque o cabo — é o problema mais comum |
| Placa clone sem driver | instale o driver **CH340** |
| Porta USB sem energia | teste outra porta |

Placas clone (as mais baratas) usam um chip de comunicação diferente do
original e precisam do driver CH340 instalado à parte. Depois de instalar,
desconecte e reconecte o cabo.

# O Arduino

O Arduino é uma placa com um microcontrolador — um chip que executa um programa
e controla pinos elétricos. Você escreve o programa no computador, envia para a
placa pelo cabo USB, e ele fica lá dentro, rodando sozinho.

A placa que usamos é a **Arduino Uno**.

---

## As partes da placa

| Parte | Para que serve |
|---|---|
| Conector USB | envia o programa e alimenta a placa |
| Microcontrolador | o chip que executa o programa |
| Pinos digitais (0 a 13) | ligam e desligam coisas |
| Pinos analógicos (A0 a A5) | leem valores que variam |
| Pinos de alimentação | 5 V, 3,3 V e GND |
| Botão de reset | reinicia o programa |
| LED "L" | LED soldado na placa, ligado ao pino 13 |

## Digital e analógico

**Digital** tem dois estados: ligado (5 V) ou desligado (0 V). Um LED aceso ou
apagado é digital.

**Analógico** varia: um valor de 0 até 1023 na leitura, ou de 0 até 255 quando o
Arduino simula uma saída intermediária.

Os pinos digitais marcados com um til (`~3`, `~5`, `~6`, `~9`, `~10`, `~11`)
conseguem fazer essa simulação — chamamos isso de PWM, e é o que permite
controlar o brilho de um LED.

## Limites elétricos

Estourar esses números queima o pino ou a placa:

| Grandeza | Valor máximo |
|---|---|
| Corrente por pino | 20 mA |
| Corrente somada de todos os pinos | 200 mA |
| Tensão em um pino de entrada | 5 V |

Por isso um LED sempre leva resistor, e um motor nunca é ligado direto no pino.

---

**Mais detalhes:** [pinagem completa do Arduino Uno](https://github.com/matheusmouraut/tudo-que-voce-precisa-saber-sobre-robotica/blob/main/referencia/pinagem-arduino-uno.md)

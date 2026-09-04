# Potenciômetro

Resistor variável de três pernas. Girando o eixo, a resistência muda — e com
ela, a tensão que chega ao pino do Arduino.

É a entrada analógica mais previsível que existe, por isso é o melhor
componente para entender `analogRead()`.

## As três pernas

| Perna | Onde vai |
|---|---|
| Uma das pontas | 5 V |
| **Meio** | pino analógico (A0, A1...) |
| Outra ponta | GND |

Inverter as duas pontas não estraga nada: só inverte o sentido de giro.

A perna do **meio** é sempre a leitura. Ligar a leitura numa ponta é o erro que
faz o valor pular direto de 0 para 1023, sem meio-termo.

```
        5V
         │
     ┌───┴───┐
     │  POT  │── meio ── A0
     └───┬───┘
        GND
```

## Lendo

```cpp
int leitura = analogRead(A0);   // devolve de 0 a 1023
```

Pino analógico não precisa de `pinMode()` para leitura.

## Por que 1023

O conversor do Arduino Uno tem 10 bits, o que dá 2¹⁰ = 1024 valores possíveis,
contados de 0 a 1023.

| Leitura | Tensão no pino |
|---|---|
| 0 | 0 V |
| 512 | cerca de 2,5 V |
| 1023 | 5 V |

## Convertendo com `map()`

A leitura vai de 0 a 1023. O servo aceita de 0 a 180. São escalas diferentes, e
o `map()` faz a ponte:

```cpp
int angulo = map(leitura, 0, 1023, 0, 180);
//               valor   de↓  até↑ para↓ até↑
```

Se você mandar a leitura direto para o `write()` do servo, qualquer valor acima
de 180 satura e o servo trava no extremo.

O `map()` **não limita** o resultado. Se a entrada sair da faixa declarada, a
saída também sai. Para garantir os limites, use junto com `constrain()`.

**Mais detalhes:** [potenciômetro](https://github.com/matheusmouraut/tudo-que-voce-precisa-saber-sobre-robotica/blob/main/componentes/potenciometro.md)

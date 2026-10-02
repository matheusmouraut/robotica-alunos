# Sensor de luz (LDR)

O LDR e um resistor que muda de valor conforme a luz que recebe.

| Condicao | Resistencia aproximada |
|---|---|
| Escuro total | acima de 1 MΩ |
| Ambiente iluminado | 5 a 20 kΩ |
| Luz forte direta | menos de 1 kΩ |

Nao tem polaridade: pode ser montado em qualquer sentido.

## Por que ele sozinho nao funciona

O Arduino nao mede resistencia. Ele mede **tensao**. Entao o LDR precisa estar
num circuito que transforme a mudanca de resistencia em mudanca de tensao.

Esse circuito e o **divisor de tensao**:

```
5V ──[ LDR ]──┬── A0
              │
            [10kΩ]
              │
             GND
```

Quando o LDR recebe luz, a resistencia dele cai, sobra mais tensao no ponto do
meio, e o A0 le um valor maior.

Invertendo as posicoes do LDR e do resistor, a logica tambem inverte.

## A leitura

```cpp
int luz = analogRead(A0);   // 0 a 1023
```

A escala vai ate 1023 porque o conversor do Arduino tem 10 bits: 2¹⁰ = 1024
valores possiveis, contados de 0 a 1023.

## Calibracao nao e opcional

Nao existe um valor certo universal. A leitura depende do LDR, do resistor, da
iluminacao da sala e ate da posicao da janela.

O procedimento, sempre o mesmo:

1. Rode o codigo com o Monitor Serial aberto
2. Anote a leitura com a luz normal do ambiente
3. Anote a leitura com a mao cobrindo o sensor
4. Escolha um numero entre os dois

Um limiar calibrado de manha pode falhar a tarde. Isso nao e defeito do
circuito — e uma das discussoes mais uteis da aula.

## Quando a saida fica piscando

Se a luz ficar exatamente no limiar, a leitura oscila e o LED pisca sem parar.

A solucao e usar **dois limiares diferentes**, um para ligar e outro para
desligar:

```cpp
if (luz < 300) ligado = true;    // so acende quando fica bem escuro
if (luz > 400) ligado = false;   // so apaga quando fica bem claro
```

Isso se chama histerese, e aparece em termostato, boia de caixa d'agua e em
praticamente todo controle automatico.

**Mais detalhes:** [LDR](https://github.com/matheusmouraut/tudo-que-voce-precisa-saber-sobre-robotica/blob/main/componentes/ldr.md)

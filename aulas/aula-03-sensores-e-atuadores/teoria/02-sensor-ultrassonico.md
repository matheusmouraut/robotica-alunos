# Sensor ultrassônico HC-SR04

Mede distância pelo tempo que o som leva para ir até o obstáculo e voltar.

O sensor emite um pulso ultrassônico (40 kHz, acima do que ouvimos), espera o
eco voltar e cronometra o intervalo.

## Os quatro pinos

| Pino | Função |
|---|---|
| VCC | alimentação, 5 V |
| Trig | **saída**: você envia o pulso de disparo |
| Echo | **entrada**: ele devolve o pulso de resposta |
| GND | terra |

Para lembrar qual é qual: **Trig é você que fala, Echo é ele que responde.**

Trocar os dois é o erro mais comum, e o sintoma é distância sempre igual a zero.

## Como o tempo vira distância

```
distância = (tempo × velocidade do som) ÷ 2
```

Divide por 2 porque o som percorreu o caminho de ida **e** de volta.

Com o tempo em microssegundos e o som a cerca de 343 m/s, a conta vira:

```
distância em cm = tempo ÷ 58
```

## No código

```cpp
digitalWrite(TRIG, LOW);
delayMicroseconds(2);
digitalWrite(TRIG, HIGH);     // pulso de disparo
delayMicroseconds(10);        // com 10 microssegundos de duracao
digitalWrite(TRIG, LOW);

long duracao = pulseIn(ECHO, HIGH, 25000);
long distancia = duracao / 58;
```

A função `pulseIn()` mede quanto tempo o pino Echo fica em nível alto. O
terceiro número é o tempo limite: sem ele, o programa congela quando nenhum eco
volta.

## Limites reais

| Item | Valor |
|---|---|
| Alcance | 2 cm a 4 m |
| Ângulo de detecção | cerca de 15° |
| Precisão | ±3 mm em boas condições |

## O que o sensor não enxerga

Não é defeito, é física:

| Situação | Por quê |
|---|---|
| Pano, espuma, cortina | o material absorve o som |
| Superfície muito inclinada | o eco reflete para o lado e não volta |
| Objeto pequeno e distante | o eco fica fraco demais |
| Objeto a menos de 2 cm | o eco volta antes do sensor terminar de emitir |

**Mais detalhes:** [sensor ultrassônico HC-SR04](https://github.com/matheusmouraut/tudo-que-voce-precisa-saber-sobre-robotica/blob/main/componentes/hc-sr04.md)

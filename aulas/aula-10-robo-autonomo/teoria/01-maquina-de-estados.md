# Máquina de estados

Até a aula 09, o robô funcionava assim: olha, decide, age, esquece. A cada
volta do `loop()` ele começava do zero.

Isso basta para seguir uma linha. Não basta para desviar de um obstáculo,
porque desviar leva tempo e tem etapas.

## O que é um estado

Um estado é **o que o robô está fazendo agora**. O robô autônomo tem quatro:

| Estado | O que acontece |
|---|---|
| Andando | segue para a frente medindo a distância |
| Parado | encontrou algo e parou |
| Olhando | vira o servo para os lados e mede |
| Virando | gira para o lado escolhido |

E as regras de passagem entre eles:

```
   Andando ──[obstáculo perto]──▶ Parado
                                    │
                                    ▼
   Andando ◀──[terminou]── Virando ◀── Olhando
```

Desenhar isso antes de programar é o que evita o código virar um emaranhado de
`if` dentro de `if`.

## Como isso aparece no código

No nosso robô, a troca de estados está escondida dentro da função `desviar()`:
ela para, olha para cada lado, decide e gira — nessa ordem, uma coisa de cada
vez.

```cpp
void loop() {
  if (distancia > DISTANCIA_SEGURA) {
    frente();      // estado: andando
  } else {
    desviar();     // os outros três estados, em sequência
  }
}
```

Essa é a forma mais simples, e serve bem para um robô pequeno.

## O limite dessa forma

Enquanto o `desviar()` está rodando, o robô **não faz mais nada**. Não lê
sensor, não responde a comando, não acende LED.

São uns dois segundos cego. Para um carrinho de aula isso é aceitável. Para um
robô que precisa reagir a mais de uma coisa ao mesmo tempo, não é.

A saída é guardar o estado numa variável e deixar o `loop()` rodar livre:

```cpp
int estado = ANDANDO;

void loop() {
  if (estado == ANDANDO) {
    // mede, e se achar obstáculo: estado = OLHANDO;
  } else if (estado == OLHANDO) {
    // ...
  }
}
```

Com `millis()` no lugar do `delay()`, o robô passa a fazer várias coisas em
paralelo. É o próximo degrau depois desta capacitação.

## Onde isso é usado

Máquina de estados não é conceito de robótica. É de tudo:

| Sistema | Estados |
|---|---|
| Semáforo | verde, amarelo, vermelho |
| Máquina de lavar | enchendo, lavando, enxaguando, centrifugando |
| Catraca | travada, liberada |
| Videogame | menu, jogando, pausado, fim |

Quem entende isso aqui, entende em qualquer lugar.

**Mais detalhes:** [máquina de estados](https://github.com/matheusmouraut/tudo-que-voce-precisa-saber-sobre-robotica/blob/main/programacao/maquina-de-estados.md) ·
[millis e delay](https://github.com/matheusmouraut/tudo-que-voce-precisa-saber-sobre-robotica/blob/main/programacao/millis-e-delay.md)

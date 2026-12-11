# Projeto 02 — Robô autônomo

O carrinho anda sozinho. Quando encontra um obstáculo, para, olha para os dois
lados com o servo e segue pelo lado mais livre.

Nenhum componente é novo. O que é novo é fazer todos funcionarem juntos.

---

## Ligações

| De | Para |
|---|---|
| Servo — sinal | pino 11 |
| HC-SR04 — Trig | pino 4 |
| HC-SR04 — Echo | pino 3 |
| Pino 10 | ENA |
| Pino 9 | IN1 |
| Pino 8 | IN2 |
| Pino 7 | IN3 |
| Pino 6 | IN4 |
| Pino 5 | ENB |
| Positivo das pilhas | entrada 12V da ponte H |
| Negativo das pilhas | GND da ponte H e GND do Arduino |

O sensor vai montado sobre o servo, na frente do carrinho. A base é a mesma da
aula 05.

## Peças 3D

Os arquivos ficam em [`3d/`](3d/).

## Componentes

Lista completa em [`componentes/componentes.csv`](componentes/componentes.csv).

## Código

[`codigo/robo-autonomo/robo-autonomo.ino`](codigo/robo-autonomo/robo-autonomo.ino)

## A sequência do desvio

1. Para o carrinho
2. Gira o servo para a esquerda e mede
3. Gira para a direita e mede
4. Volta o servo para a frente
5. Vira para o lado com mais espaço
6. Volta a andar

Se os dois lados estiverem bloqueados, o robô dá meia volta.

## Por que os `delay` depois do servo

O sensor mede o tempo do eco. Se o servo acabou de girar e ainda está
balançando, a leitura sai errada.

Os `delay(400)` dão tempo de o servo chegar e assentar. Tirá-los faz o robô
decidir com dados ruins — e escolher o lado errado.

## Ajustando

| Constante | Quando mexer |
|---|---|
| `DISTANCIA_SEGURA` | o robô para longe ou perto demais |
| `TEMPO_DE_GIRO` | o robô vira pouco ou vira demais |
| `VELOCIDADE` | o robô bate antes de parar |

O `TEMPO_DE_GIRO` depende do piso, das rodas e das pilhas. Não existe valor
certo: sai no teste.

## Experimente

| Mudança | O que acontece |
|---|---|
| Apagar os `delay` depois dos `servo.write` | |
| Baixar `TEMPO_DE_GIRO` para 250 | |
| Soltar o robô num corredor estreito | |
| Soltar o robô numa sala com cadeiras | |

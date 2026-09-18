# Projeto 01 — Sonar

O servo gira o sensor ultrassônico de 0 a 180 graus e volta, medindo a
distância a cada grau. Os dados vão para o computador pelo cabo USB, e o
Processing desenha um radar na tela.

É o primeiro projeto em que o Arduino não age sozinho: ele mede e envia, e
outro programa transforma isso em imagem.

---

## Montagem

![Montagem](circuito/montagem.png)

| Arquivo | O que é |
|---|---|
| `circuito/montagem.png` | imagem da montagem |
| `circuito/esquematico.pdf` | esquema elétrico |
| `circuito/projeto-eletrico.brd` | arquivo do projeto elétrico |

**Simular no TinkerCAD:** [abrir projeto](https://www.tinkercad.com/things/6lWIdtKsFXB-sonar?sharecode=VFKnZ72qzKBpnAO49g0fMb4KRSGkir_FXH-lCphl0zM)

## Ligações

| De | Para |
|---|---|
| Servo — sinal | pino 6 |
| Servo — alimentação | 5 V |
| Servo — terra | GND |
| HC-SR04 — VCC | 5 V |
| HC-SR04 — Trig | pino 10 |
| HC-SR04 — Echo | pino 11 |
| HC-SR04 — GND | GND |

**Trig no 10, Echo no 11.** Trocar os dois deixa a distância sempre em zero.

## Peças 3D

Arquivos em [`3d/`](3d/):

| Pasta | O que tem |
|---|---|
| `pecas-separadas-3mf/` | cada peça em um arquivo: suporte do braço, caixa do servo, caixa do sensor |
| `pecas-juntas-3mf/` | todas as peças em um único arquivo |
| `pecas-juntas-stl/` | as mesmas peças em STL |

**Modelo original:** [Printables](https://www.printables.com/model/1550105-sonar-style-distance-sensing-system-parts/files)

Imprima na véspera. O conjunto leva mais de uma hora.

| Parâmetro | Valor |
|---|---|
| Altura de camada | 0,2 mm |
| Preenchimento | 15 a 20 % |
| Suporte | não |
| Material | PLA |

## Componentes

Lista completa em [`componentes/componentes.csv`](componentes/componentes.csv).

## Código do Arduino

[`codigo/sonar/sonar.ino`](codigo/sonar/sonar.ino)

Envia cada medição pela serial no formato `angulo,distancia.` — a vírgula
separa os dois números e o ponto marca o fim da medição.

## Visualização no computador

[`processing/`](processing/) — como instalar o Processing, abrir o programa do
radar e resolver os erros mais comuns.

## Ordem para rodar

1. Envie o `sonar.ino` para o Arduino
2. Abra o Monitor Serial e confira se os números aparecem
3. **Feche o Monitor Serial**
4. Abra o `sonar.pde` no Processing e clique em ▶

O passo 3 é o que mais trava: dois programas não podem usar a mesma porta.

## Experimente

| Mudança | O que acontece |
|---|---|
| Trocar `delay(30)` por `delay(10)` | |
| Trocar `if(iDistancia<40)` por `<100` no Processing | |
| Colocar uma almofada na frente do sensor | |
| Colocar uma folha de papel bem inclinada | |

As duas últimas são as mais interessantes: o objeto está lá e mesmo assim não
aparece no radar.

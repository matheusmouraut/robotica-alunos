# O que é sonar

**Sonar** é a técnica de descobrir onde estão os objetos usando som. O aparelho
emite um pulso sonoro, espera o eco voltar e mede o tempo do percurso.

A sigla vem do inglês *Sound Navigation and Ranging* — navegação e medição por
som.

## O princípio: tempo de voo

Som é uma onda que viaja pelo ar a uma velocidade conhecida: cerca de 343 m/s a
20 °C, ou 0,034 cm por microssegundo.

Se a velocidade é conhecida e o tempo é medido, a distância é uma conta:

```
distância = velocidade × tempo ÷ 2
```

Divide por 2 porque o som fez o caminho **duas vezes**: foi até o objeto e
voltou. Esquecer essa divisão é o erro mais comum, e o resultado sai sempre com
o dobro do valor.

## Onde isso é usado

| Aplicação | Como |
|---|---|
| Submarino | mede profundidade e detecta outros navios |
| Barco de pesca | localiza cardumes pelo eco |
| Sensor de estacionamento | avisa a distância do obstáculo atrás |
| Morcego | emite guinchos e se orienta pelo eco |
| Robô autônomo | detecta obstáculos no caminho |

O morcego é o exemplo mais antigo: ele faz isso há milhões de anos, e o nome
técnico é **ecolocalização**.

## Ultrassom

O HC-SR04 trabalha em 40 kHz — 40 mil vibrações por segundo. O ouvido humano
percebe até cerca de 20 kHz, então o sensor está sempre "gritando" e a gente
não escuta.

Usar ultrassom em vez de som audível tem duas vantagens: não incomoda ninguém e
o feixe fica mais concentrado, o que dá uma medição mais precisa.

## Sonar e radar

São a mesma ideia com ondas diferentes:

| | Sonar | Radar |
|---|---|---|
| Onda | som | ondas de rádio |
| Velocidade | 343 m/s | 300.000 km/s |
| Meio | ar e água | ar e vácuo |
| Alcance típico | metros | quilômetros |

O que a gente monta nesta aula é um sonar. A **tela** que ele desenha é que se
parece com a de um radar — daí o nome radar de varredura.

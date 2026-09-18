# Radar de varredura

Um sensor ultrassônico parado mede a distância em **uma** direção. O cone de
detecção dele tem cerca de 15 graus: é como enxergar por um canudo.

Para cobrir a sala inteira, existem duas saídas: usar vários sensores, ou usar
um só e **girar**.

## A ideia

Montando o sensor sobre um servo, o conjunto varre o ambiente:

```
servo gira 1 grau  →  sensor mede  →  envia (ângulo, distância)  →  repete
```

A cada grau sai um par de números. Depois de 180 graus, existem 180 pares — e
esses pares descrevem o formato do ambiente à frente.

## De números para desenho

Cada par de números é um ponto no espaço, em **coordenadas polares**: um
ângulo e uma distância a partir do centro.

```
        90°
         │
  135° ╲ │ ╱ 45°
        ╲│╱
 180° ───●─── 0°      ● = posição do sensor
```

Um ponto medido em 45 graus a 30 cm fica na diagonal, a 30 cm do centro. É
assim que a tela do radar é construída: o programa recebe os pares e desenha
cada um na posição correspondente.

## Por que a tela desvanece

No visualizador, os pontos antigos vão escurecendo até sumir. Isso não é
enfeite: como o sensor só olha para uma direção por vez, o que ele mediu há
três segundos pode já não estar mais lá.

O ponto que apaga aos poucos comunica exatamente isso — a informação está
envelhecendo.

## O que o sonar não enxerga

Nem tudo que está na frente aparece na tela, e nenhum desses casos é defeito:

| Situação | Motivo |
|---|---|
| Pano, espuma, cortina | o material absorve o som em vez de refletir |
| Superfície muito inclinada | o eco reflete para o lado e não volta |
| Objeto pequeno e distante | o eco fica fraco demais |
| Objeto a menos de 2 cm | o eco volta antes de o sensor terminar de emitir |
| Objeto fora do cone de 15° | o pulso simplesmente não chega nele |

Testar materiais diferentes na frente do radar é a parte mais interessante do
projeto: o objeto está lá, visível aos olhos, e mesmo assim some da tela.

## O tempo de espera

Depois de girar o servo, o programa espera alguns milissegundos antes de medir.
Sem essa pausa, o sensor mede enquanto ainda está balançando, e a leitura sai
errada.

É por isso que existe um `delay(30)` logo depois do `write()` do servo.

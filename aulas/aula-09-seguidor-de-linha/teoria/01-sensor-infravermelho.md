# Sensor infravermelho refletivo

O TCRT5000 tem duas peças lado a lado, num corpo só:

| Peça | O que faz |
|---|---|
| LED infravermelho | emite luz que o olho não vê |
| Fototransistor | mede quanta luz voltou |

Ele aponta para baixo, para o chão. A luz sai, bate na superfície e volta — ou
não volta.

## Por que ele enxerga a linha

Superfícies claras refletem bem. Superfícies escuras absorvem.

```
      sensor                      sensor
        ↓ ↑                         ↓
    ────────────              ────────────
      branco                     preto
   volta muita luz           volta quase nada
```

| Superfície | Luz que volta | Leitura analógica |
|---|---|---|
| Branco | muita | valor baixo |
| Preto | pouca | valor alto |

A direção depende do módulo. Em alguns a lógica vem invertida, e é por isso que
o projeto 01 existe: você mede antes de decidir.

## Por que infravermelho e não luz comum

Porque a luz do ambiente atrapalharia. Com infravermelho, o sensor responde
principalmente à própria luz que emitiu — a lâmpada da sala interfere pouco.

"Pouco" não é "nada": sol direto na pista ainda estraga a leitura.

## Digital ou analógico

Os módulos prontos costumam ter as duas saídas:

| Saída | O que entrega | Como ler |
|---|---|---|
| A0 (analógica) | valor de 0 a 1023 | `analogRead()` |
| D0 (digital) | só 0 ou 1, conforme um ajuste no potenciômetro da placa | `digitalRead()` |

Usamos a **analógica**. Ela dá mais informação, e o limiar fica no código, onde
dá para ajustar sem chave de fenda.

## A altura importa

O TCRT5000 trabalha bem entre **3 e 8 mm** do chão.

| Altura | Problema |
|---|---|
| Muito perto | raspa no chão e suja a lente |
| Muito longe | a diferença entre branco e preto some |

Se a leitura do branco e a do preto ficarem parecidas, ajuste a altura antes de
mexer em qualquer outra coisa.

## Calibrar é obrigatório

Não existe limiar universal. Ele depende do sensor, da altura, do papel da
pista, da fita e da iluminação da sala.

O procedimento:

1. Rode o código de leitura com o Monitor Serial aberto
2. Passe o sensor sobre o branco e anote
3. Passe sobre a fita preta e anote
4. O limiar é um número no meio

Mudou de sala? Mede de novo.

## A pista

| Item | Recomendação |
|---|---|
| Fundo | papel branco fosco ou cartolina |
| Linha | fita isolante preta, 19 mm |
| Curvas | raio aberto; curva fechada demais o carrinho perde |
| Iluminação | evitar sol direto e reflexo de lâmpada |

Papel brilhante reflete a lâmpada do teto e confunde o sensor. Fosco funciona
muito melhor.

**Mais detalhes:** [sensores e atuadores](https://github.com/matheusmouraut/tudo-que-voce-precisa-saber-sobre-robotica/blob/main/fundamentos/sensores-e-atuadores.md)

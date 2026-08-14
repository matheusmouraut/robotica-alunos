# Componentes desta aula

## Arduino Uno

A placa que executa o programa. Detalhes em
[01-o-arduino.md](01-o-arduino.md).

---

## Protoboard

Placa com furos que permite montar circuitos sem solda. Por dentro, alguns
furos já são ligados entre si — entender quais evita a maior parte dos erros de
montagem.

**As trilhas das bordas** (marcadas com `+` e `−`) são ligadas na horizontal,
ao longo de toda a placa. Servem para distribuir alimentação.

**A área central** é ligada na vertical, em grupos de cinco furos. O canal do
meio separa os dois lados: os furos de cima e os de baixo não se conectam.

```
+  ─────────────────────────────
−  ─────────────────────────────
   │││││ │││││ │││││
   abcde                          cada coluna de 5 furos é um ponto único
   ═════════════════════════      canal do meio: separa os dois lados
   fghij
   │││││ │││││ │││││
−  ─────────────────────────────
+  ─────────────────────────────
```

O canal do meio existe para encaixar chips: cada perna fica em um ponto
independente.

**Mais detalhes:** [como funciona a protoboard](https://github.com/matheusmouraut/tudo-que-voce-precisa-saber-sobre-robotica/blob/main/fundamentos/protoboard.md)

---

## Resistor

Limita a corrente que passa pelo circuito. Não tem polaridade: pode ser
montado em qualquer sentido.

O valor é lido pelas faixas coloridas. Os dois que mais usamos:

| Valor | Faixas | Para quê |
|---|---|---|
| 220 Ω | vermelho, vermelho, marrom | limitar a corrente de um LED |
| 10 kΩ | marrom, preto, laranja | pull-down e divisor de tensão |

A diferença está na **terceira faixa**: marrom no de 220 Ω, laranja no de 10 kΩ.
Confundir os dois é o erro mais comum — o LED acende fraquinho e ninguém
entende por quê.

**Mais detalhes:** [resistor](https://github.com/matheusmouraut/tudo-que-voce-precisa-saber-sobre-robotica/blob/main/componentes/resistor.md)

---

## LED

Emite luz quando a corrente passa no sentido certo. É **polarizado**:

| Perna | Nome | Como reconhecer |
|---|---|---|
| Longa | ânodo (+) | a mais comprida |
| Curta | cátodo (−) | do lado do chanfro no corpo |

Invertido, ele simplesmente não acende. Não queima — só não funciona.

### Por que o LED precisa de resistor

O LED não limita a própria corrente. Ligado direto nos 5 V, ele puxa mais do
que aguenta e queima.

Um LED vermelho consome cerca de 2 V e trabalha bem com 15 mA:

```
R = (5 V − 2 V) / 0,015 A = 200 Ω
```

Como 200 Ω não é um valor comercial, usamos **220 Ω**, o valor logo acima.
Arredondar para cima é sempre seguro.

### Ligação

```
Pino digital ──[ 220Ω ]──▶|── GND
```

O resistor pode ficar antes ou depois do LED. O que não pode é não existir.

**Mais detalhes:** [LED](https://github.com/matheusmouraut/tudo-que-voce-precisa-saber-sobre-robotica/blob/main/componentes/led.md)

# Projeto 03 — Distância na tela

O sensor ultrassônico mede e o valor aparece no display. A partir daqui o projeto funciona sozinho na bancada, sem precisar do computador ligado.

---

## Ligações

| De | Para |
|---|---|
| Display — VCC | 5 V |
| Display — GND | GND |
| Display — SDA | A4 |
| Display — SCL | A5 |

No Arduino Uno, SDA e SCL são fixos no A4 e no A5. Não dá para escolher outros.
| HC-SR04 — VCC | 5 V |
| HC-SR04 — Trig | pino 9 |
| HC-SR04 — Echo | pino 10 |
| HC-SR04 — GND | GND |

## Componentes

Lista completa em [`componentes/componentes.csv`](componentes/componentes.csv).

## Código

[`codigo/distancia-na-tela/distancia-na-tela.ino`](codigo/distancia-na-tela/distancia-na-tela.ino)

## Experimente

| Mudança | O que acontece |
|---|---|
| Trocar `delay(300)` por `delay(50)` | |
| Apontar o sensor para uma almofada | |
| Mostrar a distância em metros em vez de centímetros | |

O `delay(300)` não é por acaso: com um valor muito menor, o número fica
tremendo na tela e vira ilegível.

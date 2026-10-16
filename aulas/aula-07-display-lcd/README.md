# Aula 07 — Display LCD

Até agora, ver um valor exigia o computador ligado e o Monitor Serial aberto.
Com o display, o projeto passa a funcionar sozinho na bancada.

---

## Projetos

| # | Projeto | O que faz | Componentes novos |
|---|---|---|---|
| 01 | [Primeiro texto](projeto-01-primeiro-texto/) | duas linhas fixas na tela | display LCD I2C |
| 02 | [Medidor na tela](projeto-02-medidor-na-tela/) | potenciômetro em porcentagem e barra | — |
| 03 | [Distância na tela](projeto-03-distancia-na-tela/) | o sonar sem precisar do computador | — |

## Teoria

| # | Assunto |
|---|---|
| 01 | [Display LCD 16x2](teoria/01-display-lcd.md) |
| 02 | [Barramento I2C](teoria/02-barramento-i2c.md) |

---

## Objetivos

1. Ligar um display I2C e explicar por que ele usa só dois fios de dados
2. Posicionar texto na tela com `setCursor`
3. Atualizar um valor sem deixar lixo da escrita anterior
4. Reconhecer os dois problemas clássicos: endereço e contraste

---

## Sua entrega

Envie o seu resultado em `entregas/seu-usuario/aula-07/`, uma pasta por projeto.

Passo a passo em [`docs/como-entregar.md`](../../docs/como-entregar.md).

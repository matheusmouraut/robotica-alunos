# Aula 06 — Botão e sensor de luz

A primeira aula em que o Arduino escuta. Até aqui ele só executava o que estava
escrito no código; agora o circuito reage ao que acontece em volta.

---

## Projetos

| # | Projeto | O que faz | Componentes novos |
|---|---|---|---|
| 01 | [Botão com LED](projeto-01-botao-com-led/) | LED aceso enquanto o botão está pressionado | botão, resistor de 10 kΩ |
| 02 | [Botão que alterna](projeto-02-botao-alterna/) | aperta acende, aperta apaga | — |
| 03 | [Luminária automática](projeto-03-luminaria-automatica/) | LED acende quando escurece | LDR |

## Teoria

| # | Assunto |
|---|---|
| 01 | [Entradas digitais](teoria/01-entradas-digitais.md) |
| 02 | [Sensor de luz (LDR)](teoria/02-sensor-de-luz.md) |

---

## Objetivos

1. Ler uma entrada digital e explicar por que o resistor de pull-down existe
2. Detectar o momento da mudança, e não apenas o estado
3. Converter uma leitura analógica em decisão
4. Calibrar um sensor com o Monitor Serial

---

## Sua entrega

Envie o seu resultado em `entregas/seu-usuario/aula-06/`, uma pasta por projeto.

Passo a passo em [`docs/como-entregar.md`](../../docs/como-entregar.md).

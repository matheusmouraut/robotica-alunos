/*
  Aula 06 - Projeto 02
  Botao que alterna o LED

  Aperta uma vez, o LED acende. Aperta de novo, apaga.
  Diferente do projeto anterior, aqui o LED nao depende de ficar
  segurando o botao.

  Ligacao: a mesma do projeto 01
*/

// ---------- Pinagem ----------
#define PINO_BOTAO 2
#define PINO_LED   8

bool ligado = false;          // guarda se o LED esta aceso
int estadoAnterior = LOW;     // guarda como o botao estava antes

void setup() {
  pinMode(PINO_BOTAO, INPUT);
  pinMode(PINO_LED, OUTPUT);
}

void loop() {
  int estadoAtual = digitalRead(PINO_BOTAO);

  // So age no momento em que o botao MUDA de solto para apertado.
  // Sem essa comparacao, o LED piscaria sem parar enquanto apertado.
  if (estadoAtual == HIGH && estadoAnterior == LOW) {
    ligado = !ligado;                  // inverte: ligado vira desligado
    digitalWrite(PINO_LED, ligado);
    delay(50);                         // espera o contato do botao assentar
  }

  estadoAnterior = estadoAtual;
}

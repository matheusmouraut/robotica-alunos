/*
  Aula 08 - Projeto 01
  Um motor girando

  O motor gira para um lado, para, gira para o outro, para, e repete.

  Ligacao: ponte H L298N
             ENA  -> pino 10
             IN1  -> pino 9
             IN2  -> pino 8
             OUT1 e OUT2 -> os dois fios do motor
             12V  -> positivo das pilhas
             GND  -> negativo das pilhas E GND do Arduino

  O GND comum entre as pilhas e o Arduino nao e opcional.
*/

// ---------- Pinagem ----------
#define ENA 10   // precisa ser um pino com til (~)
#define IN1  9
#define IN2  8

#define VELOCIDADE 200   // de 0 a 255

void setup() {
  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
}

void loop() {
  // Para frente: IN1 ligado, IN2 desligado
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  analogWrite(ENA, VELOCIDADE);
  delay(2000);

  parar();
  delay(1000);

  // Para tras: o contrario
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  analogWrite(ENA, VELOCIDADE);
  delay(2000);

  parar();
  delay(1000);
}

/* Desliga o motor. Os dois IN em LOW deixam o motor livre. */
void parar() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  analogWrite(ENA, 0);
}

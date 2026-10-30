/*
  Aula 08 - Projeto 02
  Controle de velocidade

  O potenciometro controla a velocidade do motor.
  O valor tambem aparece no Monitor Serial.

  Repare que o motor so comeca a girar depois de um certo valor.
  Abaixo disso a forca nao vence o atrito das engrenagens.

  Ligacao: a mesma do projeto 01, mais o potenciometro:
           perna do meio no A0, pontas no 5V e no GND
*/

// ---------- Pinagem ----------
#define ENA 10
#define IN1  9
#define IN2  8
#define PINO_POTENCIOMETRO A0

void setup() {
  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  Serial.begin(9600);

  // Sentido fixo para frente durante todo o projeto
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
}

void loop() {
  int leitura = analogRead(PINO_POTENCIOMETRO);    // 0 a 1023
  int velocidade = map(leitura, 0, 1023, 0, 255);  // vira 0 a 255

  analogWrite(ENA, velocidade);

  Serial.print("Velocidade: ");
  Serial.println(velocidade);

  delay(100);
}

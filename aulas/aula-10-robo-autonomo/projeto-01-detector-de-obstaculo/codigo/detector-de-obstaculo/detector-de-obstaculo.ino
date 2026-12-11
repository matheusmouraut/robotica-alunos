/*
  Aula 10 - Projeto 01
  Detector de obstaculo

  O carrinho anda para frente e para quando encontra algo pela frente.
  E a versao mais simples de um robo que decide sozinho.

  Ligacao: HC-SR04 -> Trig no pino 4, Echo no pino 3
           ponte H: ENA 10, IN1 9, IN2 8  (motor esquerdo)
                    ENB  5, IN3 7, IN4 6  (motor direito)
*/

// ---------- Pinagem ----------
#define PINO_TRIG 4
#define PINO_ECHO 3

#define ENA 10
#define IN1  9
#define IN2  8
#define ENB  5
#define IN3  7
#define IN4  6

// ---------- Ajustes ----------
#define DISTANCIA_SEGURA 25   // cm: abaixo disso, para
#define VELOCIDADE      160
#define DISTANCIA_MAXIMA 400

void setup() {
  pinMode(PINO_TRIG, OUTPUT);
  pinMode(PINO_ECHO, INPUT);

  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(ENB, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  Serial.begin(9600);
}

void loop() {
  long distancia = medirDistancia();

  Serial.print("Distancia: ");
  Serial.println(distancia);

  if (distancia > DISTANCIA_SEGURA) {
    frente();
  } else {
    parar();
  }

  delay(60);
}

void frente() {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
  analogWrite(ENA, VELOCIDADE);
  analogWrite(ENB, VELOCIDADE);
}

void parar() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
  analogWrite(ENA, 0);
  analogWrite(ENB, 0);
}

long medirDistancia() {
  digitalWrite(PINO_TRIG, LOW);
  delayMicroseconds(2);
  digitalWrite(PINO_TRIG, HIGH);
  delayMicroseconds(10);
  digitalWrite(PINO_TRIG, LOW);

  long duracao = pulseIn(PINO_ECHO, HIGH, 25000);

  if (duracao == 0) {
    return DISTANCIA_MAXIMA;
  }

  return duracao / 58;
}

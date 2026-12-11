/*
  Aula 10 - Projeto 02
  Robo autonomo

  O carrinho anda sozinho. Quando encontra um obstaculo, ele para,
  olha para os dois lados com o servo, e vai para o lado mais livre.

  Junta tudo que foi visto na capacitacao:
  servo da aula 04, sonar da aula 05, motores da aula 08
  e decisao da aula 09.

  Ligacao: servo   -> sinal no pino 11
           HC-SR04 -> Trig no pino 4, Echo no pino 3
           ponte H: ENA 10, IN1 9, IN2 8  (motor esquerdo)
                    ENB  5, IN3 7, IN4 6  (motor direito)
*/

#include <Servo.h>

// ---------- Pinagem ----------
#define PINO_SERVO 11
#define PINO_TRIG   4
#define PINO_ECHO   3

#define ENA 10
#define IN1  9
#define IN2  8
#define ENB  5
#define IN3  7
#define IN4  6

// ---------- Ajustes ----------
#define DISTANCIA_SEGURA  25    // cm
#define VELOCIDADE       160
#define TEMPO_DE_GIRO    500    // ms que o carrinho leva para virar
#define DISTANCIA_MAXIMA 400

// Angulos que o servo usa para olhar
#define OLHAR_FRENTE   90
#define OLHAR_ESQUERDA 150
#define OLHAR_DIREITA   30

Servo servo;

void setup() {
  pinMode(PINO_TRIG, OUTPUT);
  pinMode(PINO_ECHO, INPUT);

  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(ENB, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  servo.attach(PINO_SERVO);
  servo.write(OLHAR_FRENTE);

  Serial.begin(9600);
  delay(1000);          // tempo de tirar a mao antes de ele sair andando
}

void loop() {
  long distancia = medirDistancia();

  if (distancia > DISTANCIA_SEGURA) {
    frente();
  } else {
    desviar();
  }

  delay(60);
}

/*
  Para, olha para os dois lados e vira para o lado mais livre.
  O servo volta para a frente antes de o carrinho sair andando.
*/
void desviar() {
  parar();
  delay(300);

  servo.write(OLHAR_ESQUERDA);
  delay(400);                       // espera o servo chegar e parar de balancar
  long esquerda = medirDistancia();

  servo.write(OLHAR_DIREITA);
  delay(600);
  long direita = medirDistancia();

  servo.write(OLHAR_FRENTE);
  delay(400);

  Serial.print("Esquerda: ");
  Serial.print(esquerda);
  Serial.print("   Direita: ");
  Serial.println(direita);

  // Se os dois lados estiverem bloqueados, da meia volta
  if (esquerda < DISTANCIA_SEGURA && direita < DISTANCIA_SEGURA) {
    girarEsquerda();
    delay(TEMPO_DE_GIRO * 2);
  } else if (esquerda > direita) {
    girarEsquerda();
    delay(TEMPO_DE_GIRO);
  } else {
    girarDireita();
    delay(TEMPO_DE_GIRO);
  }

  parar();
}

void frente() {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
  analogWrite(ENA, VELOCIDADE);
  analogWrite(ENB, VELOCIDADE);
}

void girarEsquerda() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
  analogWrite(ENA, VELOCIDADE);
  analogWrite(ENB, VELOCIDADE);
}

void girarDireita() {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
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

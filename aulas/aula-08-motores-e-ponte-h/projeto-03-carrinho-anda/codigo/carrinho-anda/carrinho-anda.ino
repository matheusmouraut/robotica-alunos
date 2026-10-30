/*
  Aula 08 - Projeto 03
  O carrinho anda

  Dois motores. O carrinho anda para frente, para tras, gira para a
  esquerda e gira para a direita, numa sequencia fixa.

  Ligacao: ponte H L298N
             ENA 10, IN1 9,  IN2 8   -> motor da esquerda
             ENB  5, IN3 7,  IN4 6   -> motor da direita
             12V  -> positivo das pilhas
             GND  -> negativo das pilhas E GND do Arduino

  Se um motor girar ao contrario do outro, inverta os dois fios
  dele no borne da ponte H. Nao precisa mexer no codigo.
*/

// ---------- Pinagem ----------
#define ENA 10
#define IN1  9
#define IN2  8

#define ENB  5
#define IN3  7
#define IN4  6

#define VELOCIDADE 180

void setup() {
  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(ENB, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
}

void loop() {
  frente();
  delay(2000);

  parar();
  delay(1000);

  tras();
  delay(2000);

  parar();
  delay(1000);

  girarEsquerda();
  delay(800);

  parar();
  delay(1000);

  girarDireita();
  delay(800);

  parar();
  delay(1000);
}

void frente() {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
  analogWrite(ENA, VELOCIDADE);
  analogWrite(ENB, VELOCIDADE);
}

void tras() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
  analogWrite(ENA, VELOCIDADE);
  analogWrite(ENB, VELOCIDADE);
}

/* Uma roda para tras e a outra para frente: o carrinho gira no lugar. */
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

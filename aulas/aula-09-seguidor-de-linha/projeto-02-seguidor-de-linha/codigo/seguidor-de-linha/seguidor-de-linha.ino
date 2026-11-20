/*
  Aula 09 - Projeto 02
  Seguidor de linha

  O carrinho segue uma fita preta no chao usando dois sensores.

  O LIMIAR sai do projeto 01: escolha um numero entre a leitura do
  branco e a leitura do preto da SUA pista.

  Ligacao: sensor esquerdo -> A0,  sensor direito -> A1
           ponte H: ENA 10, IN1 9, IN2 8  (motor esquerdo)
                    ENB  5, IN3 7, IN4 6  (motor direito)
*/

// ---------- Pinagem ----------
#define SENSOR_ESQUERDO A0
#define SENSOR_DIREITO  A1

#define ENA 10
#define IN1  9
#define IN2  8
#define ENB  5
#define IN3  7
#define IN4  6

// ---------- Ajuste da pista ----------
#define LIMIAR 500        // acima disso, o sensor esta vendo preto
#define VELOCIDADE 150    // devagar funciona melhor em curva

void setup() {
  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(ENB, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  Serial.begin(9600);

  // Os dois motores sempre para frente. Quem faz a curva e a velocidade.
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

void loop() {
  // true quando o sensor esta sobre a linha preta
  bool esquerdoNaLinha = analogRead(SENSOR_ESQUERDO) > LIMIAR;
  bool direitoNaLinha  = analogRead(SENSOR_DIREITO)  > LIMIAR;

  if (!esquerdoNaLinha && !direitoNaLinha) {
    // Os dois no branco: a linha esta no meio, segue reto
    andar(VELOCIDADE, VELOCIDADE);

  } else if (esquerdoNaLinha && !direitoNaLinha) {
    // So o esquerdo achou a linha: o carrinho saiu para a direita.
    // Freia a roda esquerda para voltar.
    andar(0, VELOCIDADE);

  } else if (!esquerdoNaLinha && direitoNaLinha) {
    // Caso contrario: freia a roda direita
    andar(VELOCIDADE, 0);

  } else {
    // Os dois no preto: cruzamento ou fim de pista. Para.
    andar(0, 0);
  }
}

/* Liga cada motor com a sua propria velocidade. */
void andar(int velocidadeEsquerda, int velocidadeDireita) {
  analogWrite(ENA, velocidadeEsquerda);
  analogWrite(ENB, velocidadeDireita);
}

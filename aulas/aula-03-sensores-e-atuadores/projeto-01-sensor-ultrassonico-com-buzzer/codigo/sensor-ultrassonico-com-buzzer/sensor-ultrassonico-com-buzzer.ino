/*
  Aula 03 - Projeto 01
  Sensor ultrassonico com buzzer

  O sensor mede a distancia ate o obstaculo.
  Quanto mais perto, mais rapido o buzzer apita.

  Ligacao: HC-SR04 -> VCC no 5V, Trig no pino 9, Echo no pino 10, GND no GND
           Buzzer  -> pino 11 e GND
*/

// ---------- Pinagem ----------
#define PINO_TRIG   9
#define PINO_ECHO  10
#define PINO_BUZZER 11

// ---------- Ajustes ----------
#define DISTANCIA_MAXIMA 100   // acima disso o buzzer fica calado (cm)
#define FREQUENCIA       800   // altura do som, em Hz

void setup() {
  pinMode(PINO_TRIG, OUTPUT);   // o Arduino MANDA o pulso
  pinMode(PINO_ECHO, INPUT);    // e RECEBE a resposta
  pinMode(PINO_BUZZER, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  long distancia = medirDistancia();

  Serial.print("Distancia: ");
  Serial.print(distancia);
  Serial.println(" cm");

  if (distancia < DISTANCIA_MAXIMA) {
    // A pausa entre os apitos diminui conforme o obstaculo se aproxima
    int pausa = distancia * 8;

    tone(PINO_BUZZER, FREQUENCIA);
    delay(60);
    noTone(PINO_BUZZER);
    delay(pausa);
  } else {
    // Nada perto: silencio
    noTone(PINO_BUZZER);
    delay(100);
  }
}

/*
  Dispara o pulso e transforma o tempo do eco em centimetros.

  A conta: distancia = (tempo x velocidade do som) / 2
  Com o tempo em microssegundos, isso vira tempo / 58.
  O "dividido por 2" ja esta dentro do 58, porque o som foi E voltou.
*/
long medirDistancia() {
  digitalWrite(PINO_TRIG, LOW);
  delayMicroseconds(2);

  digitalWrite(PINO_TRIG, HIGH);    // pulso de disparo
  delayMicroseconds(10);            // com 10 microssegundos
  digitalWrite(PINO_TRIG, LOW);

  // Mede quanto tempo o pino Echo fica em nivel alto.
  // O 25000 e o tempo limite: sem ele o programa congela quando nao ha eco.
  long duracao = pulseIn(PINO_ECHO, HIGH, 25000);

  if (duracao == 0) {
    return DISTANCIA_MAXIMA;   // nenhum eco voltou
  }

  return duracao / 58;
}

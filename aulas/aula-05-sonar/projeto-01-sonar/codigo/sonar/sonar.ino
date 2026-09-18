/*
  Aula 05 - Projeto 01
  Sonar com HC-SR04

  O servo gira o sensor de 0 a 180 graus e volta.
  A cada grau o sensor mede a distancia e envia pela serial
  no formato   angulo,distancia.   O programa do Processing
  le esses dados e desenha o radar na tela.

  Ligacao: servo    -> sinal no pino 6
           HC-SR04  -> Trig no pino 10, Echo no pino 11
*/

#include <Servo.h>

// ---------- Pinagem ----------
const int trig_Pino = 10;
const int echo_Pino = 11;

// ---------- Variaveis da medicao ----------
long tempo;       // tempo que o eco levou para voltar
int distancia;    // distancia ja convertida em centimetros

Servo Sonar_Servo;

void setup() {

  // Trigger e saida (o Arduino manda o pulso)
  // Echo e entrada (o Arduino recebe a resposta)
  pinMode(trig_Pino, OUTPUT);
  pinMode(echo_Pino, INPUT);

  Serial.begin(9600);
  Sonar_Servo.attach(6);   // pino de sinal do servo
}

void loop() {

  // Varredura de ida: o servo gira de 0 ate 180 graus
    for(int i = 0; i <= 180; i++){
    Sonar_Servo.write(i);
    delay(30);

    // A cada grau, mede a distancia naquela direcao
    distancia = calculandoDistancia();

    Serial.print(i);         // angulo atual do servo
    Serial.print(",");       // separa o angulo da distancia
    Serial.print(distancia); // distancia medida
    Serial.print(".");       // marca o fim da leitura para o Processing
    }

    // Varredura de volta: de 180 ate 0 graus
    for(int i = 180; i > 0 ; i--){
    Sonar_Servo.write(i);
    delay(30);

    // Mesma medicao, agora no sentido contrario
    distancia = calculandoDistancia();

    Serial.print(i);
    Serial.print(",");
    Serial.print(distancia);
    Serial.print(".");
  }
}

    // Dispara o pulso e devolve a distancia em centimetros
    int calculandoDistancia(){

    digitalWrite(trig_Pino, LOW);   // garante que o trigger comeca desligado
    delayMicroseconds(2);

    // Pulso de disparo: 10 microssegundos ligado
    digitalWrite(trig_Pino, HIGH);
    delayMicroseconds(10);
    digitalWrite(trig_Pino, LOW);

    tempo = pulseIn(echo_Pino, HIGH);   // mede quanto tempo o eco levou para voltar

    // Velocidade do som: 0,034 cm por microssegundo.
    // Divide por 2 porque o som foi ate o objeto E voltou.
    distancia = tempo*0.034/2;
    return distancia;
}

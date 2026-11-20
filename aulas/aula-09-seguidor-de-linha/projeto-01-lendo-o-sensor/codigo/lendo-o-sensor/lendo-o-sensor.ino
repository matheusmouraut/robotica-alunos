/*
  Aula 09 - Projeto 01
  Lendo o sensor de linha

  Mostra no Monitor Serial o que os dois sensores estao vendo.
  Passe o sensor sobre o branco e sobre a fita preta e anote os valores.

  Ligacao: sensor esquerdo -> A0
           sensor direito  -> A1
           VCC dos dois    -> 5V
           GND dos dois    -> GND
*/

// ---------- Pinagem ----------
#define SENSOR_ESQUERDO A0
#define SENSOR_DIREITO  A1

void setup() {
  Serial.begin(9600);
}

void loop() {
  int esquerdo = analogRead(SENSOR_ESQUERDO);
  int direito  = analogRead(SENSOR_DIREITO);

  Serial.print("Esquerdo: ");
  Serial.print(esquerdo);
  Serial.print("   Direito: ");
  Serial.println(direito);

  delay(200);
}

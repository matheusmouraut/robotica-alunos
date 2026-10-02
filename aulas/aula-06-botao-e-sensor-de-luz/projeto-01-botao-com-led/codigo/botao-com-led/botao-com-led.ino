/*
  Aula 06 - Projeto 01
  Botao com LED

  O LED fica aceso enquanto o botao estiver pressionado.

  Ligacao: botao entre o 5V e o pino 2
           resistor de 10k entre o pino 2 e o GND
           LED com resistor de 220 ohms no pino 8
*/

// ---------- Pinagem ----------
#define PINO_BOTAO 2
#define PINO_LED   8

void setup() {
  pinMode(PINO_BOTAO, INPUT);   // o Arduino vai LER este pino
  pinMode(PINO_LED, OUTPUT);    // e MANDAR sinal neste
  Serial.begin(9600);
}

void loop() {
  // digitalRead devolve HIGH ou LOW. Nao existe meio termo.
  int estado = digitalRead(PINO_BOTAO);

  if (estado == HIGH) {
    digitalWrite(PINO_LED, HIGH);
  } else {
    digitalWrite(PINO_LED, LOW);
  }

  Serial.println(estado);
  delay(50);
}

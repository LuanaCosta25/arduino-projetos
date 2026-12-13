/*
 * Projeto: LED Piscante
 * Autora: Luana Costa
 * Placa: Arduino Uno
 * Descrição: Aciona e desliga um LED
 * conectado ao pino digital 11.
 */

void setup() {
  pinMode(11, OUTPUT);
}

void loop() {
  digitalWrite(11, HIGH);
  delay(1000);

  digitalWrite(11, LOW);
  delay(1000);
}

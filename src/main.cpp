#include <Arduino.h>

int led = 2;
int sensor = 34;
float nilaiSensor = 0;
float nilaiPersen = 0;

void bacaSensor() {
  nilaiSensor = analogRead(sensor);
  nilaiPersen = (nilaiSensor / 4095.0) * 100;
  Serial.println(nilaiPersen);
}

void nyalakanPompa() { digitalWrite(led, HIGH); }

void setup() {
  Serial.begin(115200);
  pinMode(led, OUTPUT);

  for (int jumlah = 0; jumlah < 15; jumlah++) {
    Serial.println("Hello World");
  }
}

void loop() {

  bacaSensor();

  if (nilaiPersen < 50) {
    nyalakanPompa();
  } else {
    digitalWrite(led, LOW);
  }

  delay(500);
}
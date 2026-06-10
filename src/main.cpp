
#include<Arduino.h>
#define MQ_PIN   A0
#define BUZZ_PIN 8
#define THRESHOLD 400  // adjust after testing

void setup() {
  pinMode(BUZZ_PIN, OUTPUT);
  Serial.begin(9600);
  Serial.println("Warming up... wait 2 min");
  delay(120000); // MQ sensor needs 2 min warmup
  Serial.println("Ready!");
}

void loop() {
  int gasVal = analogRead(MQ_PIN);
  Serial.println("Gas: " + String(gasVal));

  if (gasVal > THRESHOLD) {
    // Emergency alarm
    tone(BUZZ_PIN, 2500, 100);
    delay(150);
  } else {
    noTone(BUZZ_PIN);
  }
  delay(200);
}
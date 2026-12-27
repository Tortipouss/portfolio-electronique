/*
 * Project ID:  007
 * Author:      Alex G.
 * Date:        2026-12-23
 * Description: Light theremin
 *
 * Hardware:    Arduino Uno
 * Version:     1.0
 */

int sensorValue;
int sensorLow = 1023;
int sensorHigh = 0;

const int ledPin = 13;

void setup() {
  pinMode(ledPin, OUTPUT);
  digitalWrite(ledPin, HIGH);

  while(millis() < 5000){
    sensorValue = analogRead(A0);

    // Calibrate maximal value for the phototransistor
    if(sensorValue > sensorHigh){
      sensorHigh = sensorValue;
    }

    // Calibrate minimal value for the phototransistor
    if(sensorValue < sensorLow){
      sensorLow = sensorValue;
    }

  }

  digitalWrite(ledPin, LOW);
}

void loop() {
  sensorValue = analogRead(A0);

  // Change the scale of values of the phototransistor in order
  // for it to be in the piezo range
  int pitch = map(sensorValue, sensorLow, sensorHigh, 50, 4000);

  // Emit the sound
  tone(8, pitch, 20);

  delay(10);
}



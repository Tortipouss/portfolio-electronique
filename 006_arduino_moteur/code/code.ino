/*
 * Project ID:  006
 * Author:      Alex G.
 * Date:        2026-12-21
 * Description: Control a servomotor with a potentiometer.
 *
 * Hardware:    Arduino Uno
 * Version:     1.0
 */

#include <Servo.h>

Servo myServo;

int const potPin = A0;
int potVal;
int angle;

void setup() {
  myServo.attach(9);
  Serial.begin(9600);
}

void loop() {
  potVal = analogRead(potPin);
  Serial.print("potval : ");
  Serial.print(potVal);

  // Define the angle in degree by converting the scale 0-1023 to 0-179
  angle = map(potVal, 0, 1023, 0, 179);

  Serial.print(", angle: ");
  Serial.print(angle);
  Serial.print("\n");

  myServo.write(angle);
  delay(15);
}



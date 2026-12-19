/*
 * Project ID:  005
 * Author:      Alex G.
 * Date:        2026-12-19
 * Description: Animate a LED depending on the external brightness conditions.
 *
 * Hardware:    Arduino Uno
 * Version:     1.2
 */

  const int redLEDPin = 9;
  const int greenLEDPin = 10;
  const int blueLEDPin = 11;

  const int redSensorPin = A0;
  const int greenSensorPin = A1;
  const int blueSensorPin = A2;

  int redValue = 0;
  int greenValue = 0;
  int blueValue = 0;

  int redSensorValue = 0;
  int greenSensorValue = 0;
  int blueSensorValue = 0;

void setup() {
  Serial.begin(9600);

  pinMode(redLEDPin, OUTPUT);
  pinMode(greenLEDPin, OUTPUT);
  pinMode(blueLEDPin, OUTPUT);
}

void loop() {
  // Read value of the phototransistors
  redSensorValue = analogRead(redSensorPin);
  delay(5);
  greenSensorValue = analogRead(greenSensorPin);
  delay(5);
  blueSensorValue = analogRead(blueSensorPin);

  Serial.print("Valeurs brutes \t \t rouge : ");
  Serial.print(redSensorValue);
  Serial.print("\t vert : ");
  Serial.print(greenSensorValue);  
  Serial.print("\t bleu : ");
  Serial.print(blueSensorValue);

  /* Convert raw value to stay within a range of max 255,
  as required by the parameter of the analogWrite() function */ 
  redValue = redSensorValue/4;
  greenValue = greenSensorValue/4;
  blueValue = blueSensorValue/4;

  Serial.print("\nValeurs recalculees \t rouge : ");
  Serial.print(redValue);
  Serial.print("\t vert : ");
  Serial.print(greenValue);  
  Serial.print("\t bleu : ");
  Serial.print(blueValue);

  Serial.print("\n");

  // Change the color of the LED 
  analogWrite(redLEDPin, redValue);
  analogWrite(greenLEDPin, greenValue);
  analogWrite(blueLEDPin, blueValue);

  delay(1000);
}



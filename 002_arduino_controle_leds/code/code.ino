/*
 * Project ID:  002
 * Author:      Alex G.
 * Date:        2026-12-13
 * Description: Control LED behaviour with a button
 *
 * Hardware:    Arduino Uno
 * Version:     1.1
 */

int buttonState = 0;

void setup() {

  // LEDs
  pinMode(3, OUTPUT); // Green
  pinMode(4, OUTPUT); // Red
  pinMode(5, OUTPUT); // Red

  // Button
  pinMode(2, INPUT);
}

void loop() {
  buttonState = digitalRead(2);

  // When the button is unpressed, only the green LED turns on.
  if(buttonState == LOW){

    digitalWrite(3, HIGH);
    digitalWrite(4, LOW);
    digitalWrite(5, LOW);

  }else { 
    // While the button is held down, the two red LEDs blink alternatively, 1/4 second apart.

    digitalWrite(3, LOW);
    digitalWrite(4, LOW);
    digitalWrite(5, HIGH);

    delay(250);

    digitalWrite(4, HIGH);
    digitalWrite(5, LOW);

    delay(250);

  }
}

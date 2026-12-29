/*
 * Project ID:  008
 * Author:      Alex G.
 * Date:        2026-12-29
 * Description: Piezo and buttons
 *
 * Hardware:    Arduino Uno
 * Version:     1.0
 */

int buttons[6];

// predefined notes (G, A, B, C)
int notes[] = {262,294,330,349};

void setup() {
  buttons[0] = 2;
  Serial.begin(9600);
}

void loop() {
  int keyVal = analogRead(A0);
  Serial.println(keyVal);

  // play the note proper to each button
  if(keyVal == 1023){
    tone(8, notes[0]);
  }else if(keyVal > 1001 && keyVal <= 1010){
    tone(8, notes[1]);
  }else if(keyVal > 508 && keyVal <= 515){
    tone(8, notes[2]);
  }else if(keyVal > 3 && keyVal <= 15){
    tone(8, notes[3]);
  }else{
    noTone(8);
  }
}



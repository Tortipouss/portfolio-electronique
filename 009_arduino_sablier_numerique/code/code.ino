/*
 * Project ID:  009
 * Author:      Alex G.
 * Date:        2026-12-30
 * Description: Digital hourglass.
 *              Turns on 6 LEDs, one after another, with a defined interval.
 *
 * Hardware:    Arduino Uno
 * Version:     1.0
 */

const int switchPin = 8;
unsigned long previousTime = 0;

int switchState = 0;
int prevSwitchState = 0;
int led = 2;

// 600k millis = 10 minutes
long interval = 600000;

void setup() {

  // Initialise Digital outputs for the LEDs
  for(int x = 2;x<8;x++){
    pinMode(x, OUTPUT);
  }

  pinMode(switchPin, INPUT);
}

void loop() {

  // Start the timer
  unsigned long currentTime = millis();

  // Trigger if the timer interval is exceeded
  if(currentTime - previousTime > interval){

    // Remember the last time a LED was turned on
    previousTime = currentTime;

    // Turn on one more led
    digitalWrite(led, HIGH);
    led++;

    // Reserved for the last LED event
    /* 
    if(led == 7){

    }
    */
 }

  // While the timer is doing his job, we need to make sure the switch has not been triggered

  switchState = digitalRead(switchPin);

  // If the switch has been triggered 
  if(switchState != prevSwitchState){

    // Turn all LEDs off
    for(int x = 2;x<8;x++){
      digitalWrite(x, LOW);
    }

    // Reset variables
    led = 2;
    previousTime = currentTime;
  }
  prevSwitchState = switchState;
}
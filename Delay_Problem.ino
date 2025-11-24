/* Delay Problem
The main goal of this program is to be able to execute two codes at the same time
(Serial print the button state value and blinking LED),which isn't possible if
 we use the delay function. So we use millis.

The main theme of this program is the millis() function to control digital output
 without interrupting the code 
*/
const int ledPin = 13;  // ledpin is connected to pin 13

// Variables will change:
int ledState = LOW;  // ledstate is currently off

// The value will quickly become too large for an int to store
unsigned long previousMillis = 0;  // will store last time LED was updated
// interval at which to blink (milliseconds)
const long interval = 1000;
//pushButton is connected to pin 2
int pushButton = 2;
void setup() {
  // set pins used as input/output 
  pinMode(13, OUTPUT); //pin 13 is set as output
  pinMode(2, INPUT_PULLUP); //pin 2 is set as an input_pullup
  Serial.begin(9600); //start serial communication
}

void loop() {
  // buttonState value is inverted to what it actually is
  int buttonState = !digitalRead(pushButton);
  //start printing buttonState Value
  Serial.println(buttonState);
  //gives value to currentMillies
  unsigned long currentMillis = millis();
  //if time passed is superior to the interval, previousMillis becomes currentMillis
  if (currentMillis - previousMillis >= interval) {
    // save the last time you blinked the LED
    previousMillis = currentMillis;

    // if the LED is off turn it on and vice-versa:
    if (ledState == LOW) {
      ledState = HIGH;
    } else {
      ledState = LOW;
    }

    // set the LED with the ledState of the variable:
    digitalWrite(ledPin, ledState);
  }
}

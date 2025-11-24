/* Potentiometer with 5 LEDs
The main goal of this program is to  turn on/off
different numbers of LEDs, depending on the pot value
of the potentiometer(Higher pot value = More LEDs on).

The main theme of this program is analog input processing
and digital output control. As we are processing the analog value
to determine how many LEDs will be on (Digital output).
 
*/
// the setup routine runs once when you press reset:
void setup() {
  // initialize serial communication at 9600 bits per second:
  Serial.begin(9600);
  //assigns the pins used as an output
  pinMode(13, OUTPUT); //connected to LED 5
  pinMode(12, OUTPUT); //connected to LED 4
  pinMode(8, OUTPUT); //connected to LED 3
  pinMode(7, OUTPUT); //connected to LED 2
  pinMode(4, OUTPUT); //connected to LED 1

}

// the loop routine runs over and over again forever:
void loop() {
  // read the input on analog pin 0:
  int sensorValue = analogRead(A0);
  //if sensor value is under 250, only 1 LED  is on
    if (sensorValue < 250) {
    digitalWrite(4,1); //LED on pin 4 is on
    digitalWrite(7,0); //LED on pin 7 is off
    digitalWrite(8,0); //LED on pin 8 is off
    digitalWrite(12,0); //LED on pin 12 is off
    digitalWrite(13,0); //LED on pin 13 is off
    }  
    //if sensor value is between 250 and 499, only 2 LEDs are on
    else if  (sensorValue < 500) {
    digitalWrite(7,1); //LED on pin 7 is on
    digitalWrite(4,1); //LED on pin 4 is on
    digitalWrite(8,0); //LED on pin 8 is off
    digitalWrite(12,0); //LED on pin 12 is off
    digitalWrite(13,0); //LED on pin 13 is off
    }
    //if sensor value is between 500 and 749, only 3 LEDs are on
    else if (sensorValue < 750) {
    digitalWrite(8,1); //LED on pin 8 is on
    digitalWrite(4,1); //LED on pin 4 is on
    digitalWrite(7,1); //LED on pin 7 is on
    digitalWrite(12,0); //LED on pin 12 is off
    digitalWrite(13,0); //LED on pin 13 is off
    } 
    //if sensor value is between 750 and 949, only 4 LEDs are on
    else if (sensorValue < 950) {
    digitalWrite(12,1); //LED on pin 12 is on
    digitalWrite(4,1); //LED on pin 4 is on
    digitalWrite(7,1); //LED on pin 7 is on
    digitalWrite(8,1); //LED on pin 8 is on
    digitalWrite(13,0); //LED on pin 13 is off
    } 
    //if sensor value is between 950 and 1023 all LEDs are on
    else {
    digitalWrite(13,1); //LED on pin 13 is on
    digitalWrite(4,1); //LED on pin 4 is on
    digitalWrite(7,1); //LED on pin 7 is on
    digitalWrite(8,1); //LED on pin 8 is on
    digitalWrite(12,1); //LED on pin 12 is on
    } 
    // print out the value you read:
  Serial.println(sensorValue);
  delay(1);  // delay in between reads for stability
}

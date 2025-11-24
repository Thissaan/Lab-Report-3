/* Potentiometer with bit value display
 The goal of this program is to display the bit value that the arduino
 is reading from the potentiometer on the serial monitor
 The main theme is analogRead, since we're reading the bitvalue 
 (range: 0-1023)

*/

// the setup routine runs once when you press reset:
void setup() {
  // initialize serial communication at 9600 bits per second:
  Serial.begin(9600);
}

// the loop routine runs over and over again forever:
void loop() {
  // reads the input on analog pin 0:
  int sensorValue = analogRead(A0);
  // print out the value you read:
  Serial.println(sensorValue);
  delay(1);  // delay in between reads for stability
}

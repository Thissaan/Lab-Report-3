/* Voltmeter
 The goal of this program is to use the arduino to read the bitvalue
 and convert it into volts and print it on the serial monitor
 The main theme of this program is analogRead processing, as it 
 processes and converts the bitvalue
*/
// the setup routine runs once when you press reset:
void setup() {
  // initialize serial communication at 9600 bits per second:
  Serial.begin(9600);
}
// the loop routine runs over and over again forever:
void loop() {
  // read the input on analog pin 0:
  int sensorValue = analogRead(A0);
  // Convert the analog reading (which goes from 0 - 1023) to a voltage (0 - 5V):
  float voltage = sensorValue * (5.0 / 1023.0);
  // print out the value you read:
  Serial.println(voltage);
  Serial.print("voltage=");
}
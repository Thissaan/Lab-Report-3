/* Ohmmeter
The goal of this program is to be able to measure the value of 
the unknown resistor and displaying the value on the Serial Monitor.
The main theme of this program is float as we're doing calculations
and the decimal value are crucial
  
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
  //calculate the current using total voltage and the known value of resistor 1
  float current = (5-voltage)/10000;
  //Calculate resistance using Ohms Law
  float resistance = voltage/current;
  // print out the resistance value:
  Serial.println(resistance);
  Serial.print("resistance=");
}

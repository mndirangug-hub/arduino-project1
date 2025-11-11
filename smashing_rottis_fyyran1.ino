// Arduino Project 1 - LED Blinking Circuit
// Student Name: Aryan  
// Instructor: Anmar
// Date: November 2025

int ledPin = 13;  // The LED is connected to digital pin 13

void setup() {
  pinMode(ledPin, OUTPUT);  // Set pin 13 as an output
}

void loop() {
  digitalWrite(ledPin, HIGH);  // Turn the LED ON
  delay(750);                  // Wait for 0.75 seconds
  digitalWrite(ledPin, LOW);   // Turn the LED OFF
  delay(500);                  // Wait for 0.5 seconds
}

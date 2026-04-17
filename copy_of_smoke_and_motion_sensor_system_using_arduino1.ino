// C++ code
//
#include <Servo.h>

// Pins
const int motionPin = 2;
const int gasPin = A0;  // Analog pin for gas sensor
const int servoPin = 9;
const int buzzerPin = 12;

// Thresholds
const int gasThreshold = 50;  // Adjust the threshold as per sensor calibration

// Variables
int motionState = 0;
int gasState = 0;
Servo servo;
bool doorOpen = false;  // Track if the door is currently open

void setup() {
  pinMode(motionPin, INPUT);
  pinMode(gasPin, INPUT);
  pinMode(buzzerPin, OUTPUT);
  servo.attach(servoPin);
}

void loop() {
  // Read sensor values
  motionState = digitalRead(motionPin);
  gasState = analogRead(gasPin);

  // If motion and gas level are above threshold, open the door and activate the buzzer
  if (motionState == HIGH && gasState > gasThreshold) {
    openDoor();
    activateBuzzer();
    
  }
  // If only motion is detected, open the door
  else if (motionState == HIGH) {
    openDoor();
    delay(5000);
  }
  // If only gas level is above threshold, open the door and activate the buzzer
  else if (gasState > gasThreshold) {
    openDoor();
    activateBuzzer();
    
  }
  // If neither motion nor gas level are above threshold, close the door and stop the buzzer
  else {
    closeDoor();
    stopBuzzer();

  }
}

void openDoor() {
  if (!doorOpen) {  // Check if the door is already open
    servo.write(0);  // Rotate the servo to open the door
    doorOpen = true;  // Set the door open flag to true
  }
}

void closeDoor() {
  if (doorOpen) {  // Check if the door is already closed
    servo.write(180);  // Rotate the servo to close the door
    doorOpen = false;  // Set the door open flag to false
  }
}

void activateBuzzer() {
  digitalWrite(buzzerPin, HIGH);  // Turn on the buzzer
}

void stopBuzzer() {
  digitalWrite(buzzerPin, LOW);  // Turn off the buzzer
}

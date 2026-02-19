#include <Arduino.h>

const int sensorPin = A0;
int trigPin = 3;
int echoPin = 2;
int revleft4 = 8;
int fwdleft5 = 9;
int revright6 = 10;
int fwdright7 = 11;
long duration, distance;

void setup() {
  Serial.begin(9600);
  pinMode(revleft4, OUTPUT);
  pinMode(fwdleft5, OUTPUT);
  pinMode(revright6, OUTPUT);
  pinMode(fwdright7, OUTPUT);
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
}

void loop() {
  int sensorValue = analogRead(sensorPin);
  Serial.print("Moisture Level: ");
  Serial.println(sensorValue);

  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  duration = pulseIn(echoPin, HIGH);
  distance = duration / 58.2;
  Serial.print("Distance: ");
  Serial.println(distance);

  if (distance > 30) {
    moveForward();
  } else {
    stopMotors();
    delay(500);
    moveBackward();
    delay(500);
    stopMotors();
    delay(100);
    turnRight();
    delay(500);
  }

  delay(1000);
}

void moveForward() {
  digitalWrite(fwdright7, HIGH);
  digitalWrite(revright6, LOW);
  digitalWrite(fwdleft5, HIGH);
  digitalWrite(revleft4, LOW);
  Serial.println("Moving Forward");
}

void stopMotors() {
  digitalWrite(fwdright7, LOW);
  digitalWrite(revright6, LOW);
  digitalWrite(fwdleft5, LOW);
  digitalWrite(revleft4, LOW);
  Serial.println("Motors Stopped");
}

void moveBackward() {
  digitalWrite(fwdright7, LOW);
  digitalWrite(revright6, HIGH);
  digitalWrite(fwdleft5, LOW);
  digitalWrite(revleft4, HIGH);
  Serial.println("Moving Backward");
}

void turnRight() {
  digitalWrite(fwdright7, LOW);
  digitalWrite(revright6, HIGH);
  digitalWrite(fwdleft5, HIGH);
  digitalWrite(revleft4, LOW);
  Serial.println("Turning Right");
}

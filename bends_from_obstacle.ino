int motorFrontLeftPin1 = 3;  
int motorFrontLeftPin2 = 4;  
int motorFrontRightPin1 = 12; 
int motorFrontRightPin2 = 11; 

int motorBackLeftPin1 = 10;   
int motorBackLeftPin2 = 7;    
int motorBackRightPin1 = 6;   
int motorBackRightPin2 = 5;   

int buzzerPin = A0;          
int motorSpeed = 190;         

const int trigPin = 8;        
const int echoPin = 9;        
const int avoidDistance = 30;  

void setup() {
  pinMode(motorFrontLeftPin1, OUTPUT);
  pinMode(motorFrontLeftPin2, OUTPUT);
  pinMode(motorFrontRightPin1, OUTPUT);
  pinMode(motorFrontRightPin2, OUTPUT);
  pinMode(motorBackLeftPin1, OUTPUT);
  pinMode(motorBackLeftPin2, OUTPUT);
  pinMode(motorBackRightPin1, OUTPUT);
  pinMode(motorBackRightPin2, OUTPUT);

  pinMode(buzzerPin, OUTPUT);
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  moveForward();
}

void loop() {
  long distance = getDistance();
  
  if (distance < avoidDistance) {
    digitalWrite(buzzerPin, HIGH);
    stopMotors();
    delay(2000);
    moveBackward();
    delay(1000);
    stopMotors();
    turnRight();
  } else {
    moveForward();
    digitalWrite(buzzerPin, LOW);
  }

  delay(100);
}

void moveForward() {
  digitalWrite(motorFrontLeftPin1, HIGH);
  digitalWrite(motorFrontLeftPin2, LOW);
  digitalWrite(motorFrontRightPin1, HIGH);
  digitalWrite(motorFrontRightPin2, LOW);
  analogWrite(motorBackLeftPin1, motorSpeed);
  digitalWrite(motorBackLeftPin2, LOW);
  analogWrite(motorBackRightPin1, motorSpeed);
  digitalWrite(motorBackRightPin2, LOW);
}

void moveBackward() {
  digitalWrite(motorFrontLeftPin1, LOW);
  digitalWrite(motorFrontLeftPin2, HIGH);
  digitalWrite(motorFrontRightPin1, LOW);
  digitalWrite(motorFrontRightPin2, HIGH);
  analogWrite(motorBackLeftPin2, motorSpeed);
  digitalWrite(motorBackLeftPin1, LOW);
  analogWrite(motorBackRightPin2, motorSpeed);
  digitalWrite(motorBackRightPin1, LOW);
}

void stopMotors() {
  digitalWrite(motorFrontLeftPin1, LOW);
  digitalWrite(motorFrontLeftPin2, LOW);
  digitalWrite(motorFrontRightPin1, LOW);
  digitalWrite(motorFrontRightPin2, LOW);
  analogWrite(motorBackLeftPin1, 0);
  digitalWrite(motorBackLeftPin2, LOW);
  analogWrite(motorBackRightPin1, 0);
  digitalWrite(motorBackRightPin2, LOW);
}

void turnRight() {
  digitalWrite(motorFrontLeftPin1, HIGH);
  digitalWrite(motorFrontLeftPin2, LOW);
  analogWrite(motorBackLeftPin1, motorSpeed);

  digitalWrite(motorFrontRightPin1, LOW);
  digitalWrite(motorFrontRightPin2, LOW);
  analogWrite(motorBackRightPin1, 0);

  delay(1000);
  moveForward();
}

long getDistance() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  long duration = pulseIn(echoPin, HIGH);
  long distance = (duration * 0.0343) / 2;
  return distance;
}

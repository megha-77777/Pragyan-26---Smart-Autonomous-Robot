// LEFT DRIVER (Driver1)
#define L_RPWM 25
#define L_LPWM 26

// RIGHT DRIVER (Driver2)
#define R_RPWM 27
#define R_LPWM 14

void setup() {
  // Set all pins as OUTPUT
  pinMode(L_RPWM, OUTPUT);
  pinMode(L_LPWM, OUTPUT);
  
  pinMode(R_RPWM, OUTPUT);
  pinMode(R_LPWM, OUTPUT);

  stopMotors();  // Initially stop
}

void loop() {
  // Test sequence
  moveForward(200);    // forward at speed 0-255
  delay(3000);

  moveBackward(200);   // backward
  delay(3000);

  turnLeft(200);       // left turn
  delay(2000);

  turnRight(200);      // right turn
  delay(2000);

  stopMotors();
  delay(2000);
}

// ================== Functions ==================

void moveForward(int speed){
  analogWrite(L_RPWM, speed);
  analogWrite(R_RPWM, speed);

  digitalWrite(L_LPWM, LOW);
  digitalWrite(R_LPWM, LOW);
}

void moveBackward(int speed){
  digitalWrite(L_LPWM, HIGH);
  digitalWrite(R_LPWM, HIGH);

  analogWrite(L_RPWM, speed);
  analogWrite(R_RPWM, speed);
}

void turnLeft(int speed){
  digitalWrite(L_LPWM, HIGH);
  digitalWrite(R_LPWM, LOW);

  analogWrite(L_RPWM, speed);
  analogWrite(R_RPWM, speed);
}

void turnRight(int speed){
  digitalWrite(L_LPWM, LOW);
  digitalWrite(R_LPWM, HIGH);

  analogWrite(L_RPWM, speed);
  analogWrite(R_RPWM, speed);
}

void stopMotors(){
  analogWrite(L_RPWM, 0);
  analogWrite(R_RPWM, 0);

  digitalWrite(L_LPWM, LOW);
  digitalWrite(R_LPWM, LOW);
}

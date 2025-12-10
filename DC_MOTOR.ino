// DC Motor Control using Arduino + L298N

#define IN1 8
#define IN2 9
#define ENA 10   // PWM Pin

void setup() {
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(ENA, OUTPUT);
}

void loop() {

  // ---------- FORWARD ----------
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  analogWrite(ENA, 200);  // Speed (0 to 255)
  delay(2000);

  // ---------- SPEED LOW ----------
  analogWrite(ENA, 100);
  delay(2000);

  // ---------- REVERSE ----------
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  analogWrite(ENA, 200);
  delay(2000);

  // ---------- STOP ----------
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  analogWrite(ENA, 0);
  delay(2000);
}

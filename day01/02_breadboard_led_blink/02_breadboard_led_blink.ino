void setup() {
  pinMode(4, OUTPUT); // D4 on the board = GPIO 4
}

void loop() {
  digitalWrite(4, HIGH); // External LED ON
  delay(500);
  digitalWrite(4, LOW);  // External LED OFF
  delay(500);
}

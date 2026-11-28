void setup() {
  pinMode(2, OUTPUT);
}

void loop() {
  digitalWrite(2, HIGH); // Blue LED ON
  delay(500);
  digitalWrite(2, LOW);  // Blue LED OFF
  delay(500);
}

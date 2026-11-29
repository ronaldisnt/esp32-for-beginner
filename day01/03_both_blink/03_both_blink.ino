void setup() {
  pinMode(2, OUTPUT); // Built-in Blue LED
  pinMode(4, OUTPUT); // Breadboard External LED
}

void loop() {
  digitalWrite(2, HIGH); // Blue ON
  digitalWrite(4, LOW);  // External OFF
  delay(500);

  digitalWrite(2, LOW);  // Blue OFF
  digitalWrite(4, HIGH); // External ON
  delay(500);
}

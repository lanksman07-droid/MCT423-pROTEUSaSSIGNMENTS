const int leds[4] = {8, 9, 10, 11};
bool ledState[4] = {false, false, false, false};

void setup() {
  Serial.begin(9600);
  for (int i = 0; i < 4; i++) {
    pinMode(leds[i], OUTPUT);
    digitalWrite(leds[i], LOW);
  }
}

void loop() {
  if (Serial.available() > 0) {
    char c = Serial.read();
    if (c >= 'A' && c <= 'D') {
      int i = c - 'A';
      ledState[i] = !ledState[i];
      digitalWrite(leds[i], ledState[i]);
    }
  }
}
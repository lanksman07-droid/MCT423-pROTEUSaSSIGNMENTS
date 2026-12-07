const int buttons[4] = {2, 3, 4, 5};
const char labels[4] = {'A', 'B', 'C', 'D'};
bool lastState[4] = {HIGH, HIGH, HIGH, HIGH};

void setup() {
  Serial.begin(9600);
  for (int i = 0; i < 4; i++) {
    pinMode(buttons[i], INPUT_PULLUP);
  }
}

void loop() {
  for (int i = 0; i < 4; i++) {
    bool state = digitalRead(buttons[i]);
    if (lastState[i] == HIGH && state == LOW) {  // button just pressed
      Serial.write(labels[i]);
      delay(50);                                  // debounce
    }
    lastState[i] = state;
  }
}
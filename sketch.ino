#define LED1 19
#define LED2 21
#define BUTTON 4

bool blinking = false;
bool lastButtonState = HIGH;
bool ledState = false;

unsigned long previousMillis = 0;
const long interval = 1000;

void setup() {
  pinMode(LED1, OUTPUT);
  pinMode(LED2, OUTPUT);
  pinMode(BUTTON, INPUT_PULLUP);
}

void loop() {
  bool buttonState = digitalRead(BUTTON);

  if (buttonState == LOW && lastButtonState == HIGH) {
    delay(50);

    if (digitalRead(BUTTON) == LOW) {
      blinking = !blinking;
      previousMillis = millis();
      ledState = false;
    }
  }

  lastButtonState = buttonState;

  if (blinking) {
    if (millis() - previousMillis >= interval) {
      previousMillis = millis();
      ledState = !ledState;

      digitalWrite(LED1, ledState ? HIGH : LOW);
      digitalWrite(LED2, ledState ? LOW : HIGH);
    }
  } else {
    digitalWrite(LED1, LOW);
    digitalWrite(LED2, LOW);
  }
}
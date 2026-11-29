#define LED_PIN 2
#define BUTTON_PIN 4

void setup() {
  Serial.begin(115200);
  pinMode(LED_PIN, OUTPUT);
  pinMode(BUTTON_PIN, INPUT_PULLUP);
  Serial.println("IoT Light Control App Started!");
}

void loop() {
  int buttonState = digitalRead(BUTTON_PIN);
  if (buttonState == LOW) { // Button Pressed (App ON)
    digitalWrite(LED_PIN, HIGH);
    Serial.println("App: Light ON");
  } else { // Button Released (App OFF)
    digitalWrite(LED_PIN, LOW);
    Serial.println("App: Light OFF");
  }
  delay(500);
}

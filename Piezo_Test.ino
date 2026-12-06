#define PIEZO_PIN 32

void setup() {
  Serial.begin(115200);
  analogReadResolution(12);
  pinMode(PIEZO_PIN, INPUT);
}

void loop() {
  int value = analogRead(PIEZO_PIN);

  Serial.print("Piezo: ");
  Serial.println(value);

  delay(10);
}

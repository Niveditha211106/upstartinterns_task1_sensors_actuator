
const int LDR_PIN = A0;
const int LED_PIN = 9;

const int DARK_THRESHOLD = 500;

unsigned long previousMillis = 0;
const unsigned long SENSOR_INTERVAL = 500;

void setup() {
  pinMode(LED_PIN, OUTPUT);
  Serial.begin(9600);

  Serial.println("Automatic Street Light System Started");
}

void loop() {
  unsigned long currentMillis = millis();

  if (currentMillis - previousMillis >= SENSOR_INTERVAL) {
    previousMillis = currentMillis;

    int lightValue = analogRead(LDR_PIN);

    Serial.print("Light Sensor Value: ");
    Serial.println(lightValue);

    if (lightValue < DARK_THRESHOLD) {
      digitalWrite(LED_PIN, HIGH);
      Serial.println("Dark - Street Light ON");
    } else {
      digitalWrite(LED_PIN, LOW);
      Serial.println("Bright - Street Light OFF");
    }
  }
}

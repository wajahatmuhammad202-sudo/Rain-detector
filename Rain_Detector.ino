const int rainSensor = A0;
const int ledPin = 8;
const int buzzerPin = 9;
const int threshold = 800;

void setup() {
  Serial.begin(9600);
  pinMode(ledPin, OUTPUT);
  pinMode(buzzerPin, OUTPUT);
}

void loop() {
  int rainValue = analogRead(rainSensor);
  Serial.print("Rain sensor: ");
  Serial.print(rainValue);

  if (rainValue < threshold) {
    digitalWrite(ledPin, HIGH);
    tone(buzzerPin, 2300);
    Serial.println(" | RAIN DETECTED");
  } else {
    digitalWrite(ledPin, LOW);
    noTone(buzzerPin);
    digitalWrite(buzzerPin, LOW);
    Serial.println(" | NO RAIN");
  }
  delay(500);
}
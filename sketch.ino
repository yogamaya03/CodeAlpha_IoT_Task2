// Smart Home Automation using ESP32 + PIR + LEDs + Buzzer

const int pirPin = 13;
const int greenLed = 25;
const int redLed = 26;
const int buzzer = 27;

void setup() {
  Serial.begin(115200);

  pinMode(pirPin, INPUT);
  pinMode(greenLed, OUTPUT);
  pinMode(redLed, OUTPUT);
  pinMode(buzzer, OUTPUT);

  // Initial state
  digitalWrite(greenLed, HIGH);
  digitalWrite(redLed, LOW);
  digitalWrite(buzzer, LOW);

  Serial.println("Smart Home Automation System Started");
}

void loop() {

  int motion = digitalRead(pirPin);

  if (motion == HIGH) {

    digitalWrite(greenLed, LOW);
    digitalWrite(redLed, HIGH);

    tone(buzzer, 1000);

    Serial.println("Motion Detected! Alarm Activated");

  } else {

    digitalWrite(greenLed, HIGH);
    digitalWrite(redLed, LOW);

    noTone(buzzer);

    Serial.println("No Motion - Home Safe");
  }

  delay(500);
}
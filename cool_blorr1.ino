const int sensorPin = A0;

const int greenLED = 2;
const int yellowLED = 3;
const int redLED = 4;

int waterLevel = 0;

void setup() {
  pinMode(greenLED, OUTPUT);
  pinMode(yellowLED, OUTPUT);
  pinMode(redLED, OUTPUT);

  Serial.begin(9600);
}

void loop() {
  waterLevel = analogRead(sensorPin);

  Serial.print("Water Level: ");
  Serial.println(waterLevel);

  if (waterLevel < 300) {
    digitalWrite(greenLED, HIGH);
    digitalWrite(yellowLED, LOW);
    digitalWrite(redLED, LOW);
  }
  else if (waterLevel < 700) {
    digitalWrite(greenLED, LOW);
    digitalWrite(yellowLED, HIGH);
    digitalWrite(redLED, LOW);
  }
  else {
    digitalWrite(greenLED, LOW);
    digitalWrite(yellowLED, LOW);
    digitalWrite(redLED, HIGH);
  }

  delay(500);
}
const int redLED = 10;
const int greenLED = 11;

unsigned long previousRed = 0;
unsigned long previousGreen = 0;

const long redInterval = 1000;
const long greenInterval = 500;

int redState = LOW;
int greenState = LOW;

void setup() {
  pinMode(redLED, OUTPUT);
  pinMode(greenLED, OUTPUT);

  Serial.begin(9600);
}

void loop() {
  unsigned long currentMillis = millis();

  bool changed = false;

  if (currentMillis - previousRed >= redInterval) {
    previousRed = currentMillis;
    redState = !redState;
    digitalWrite(redLED, redState);
    changed = true;
  }

  if (currentMillis - previousGreen >= greenInterval) {
    previousGreen = currentMillis;
    greenState = !greenState;
    digitalWrite(greenLED, greenState);
    changed = true;
  }

  if (changed) {
    Serial.print("Red: ");
    Serial.print(redState == HIGH ? "ON" : "OFF");

    Serial.print(" | Green: ");
    Serial.println(greenState == HIGH ? "ON" : "OFF");
  }
}
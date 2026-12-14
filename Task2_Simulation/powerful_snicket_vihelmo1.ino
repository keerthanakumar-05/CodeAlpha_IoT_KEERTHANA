int ldrPin = A0;
int ledPin = 8;
int threshold = 500;

void setup() {
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int lightValue = analogRead(ldrPin);
  Serial.println(lightValue);

  if (lightValue < threshold) {
    digitalWrite(ledPin, HIGH);  // dark -> LED ON
  } else {
    digitalWrite(ledPin, LOW);   // bright -> LED OFF
  }
  delay(200);
}
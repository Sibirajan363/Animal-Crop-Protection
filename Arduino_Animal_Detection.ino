/*
  Project: Night-Time Animal Detection for Crop Protection
  Board: Arduino Nano
  Sensor: PIR motion sensor
  Output: LED

  Wiring:
    PIR VCC  -> 5V
    PIR GND  -> GND
    PIR OUT  -> D6

    LED anode (+) -> D7 through a 220 ohm resistor
    LED cathode (-) -> GND

  Note:
    Allow the PIR sensor around 30-60 seconds to stabilize after power-up.
*/

const int pirSensorPin = 6;
const int ledPin = 7;

void setup() {
  pinMode(pirSensorPin, INPUT);
  pinMode(ledPin, OUTPUT);

  digitalWrite(ledPin, LOW);

  Serial.begin(9600);
  Serial.println("Animal Detection System Ready");
  Serial.println("Waiting for motion...");
}

void loop() {
  int motionState = digitalRead(pirSensorPin);

  if (motionState == HIGH) {
    digitalWrite(ledPin, HIGH);
    Serial.println("Motion Detected! Possible animal movement.");
  } else {
    digitalWrite(ledPin, LOW);
    Serial.println("No Motion Detected");
  }

  delay(200);
}

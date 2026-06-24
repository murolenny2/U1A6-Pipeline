void setup() {
  Serial.begin(115200);
}

void loop() {
  int sensor = analogRead(34);

  Serial.print(millis());
  Serial.print(",");
  Serial.println(sensor);

  delay(50);
}

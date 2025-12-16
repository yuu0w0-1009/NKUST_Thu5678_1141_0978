void setup() {
  pinMode(9, OUTPUT);
}

void loop() {
  int r1 = analogRead(A0);
  int r2 = analogRead(A1);

  long F = map(r1, 0, 1023, 1000, 100);

  float DC = map(r2, 0, 1023, 1, 99);

  long onTime = F * (DC / 100.0);
  long offTime = F - onTime;


  if (onTime > 0) {
    digitalWrite(9, HIGH);
    delay(onTime);
  }
  if (offTime > 0) {
    digitalWrite(9, LOW);
    delay(offTime);
  }
}
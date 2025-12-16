const int clk = 13;
const int led = 3;

void setup() {
  Serial.begin(9600);
  pinMode(clk, OUTPUT);
  pinMode(led, OUTPUT);
  pinMode(A0, INPUT); //Q
  pinMode(A1, INPUT); //Q'
  digitalWrite(clk,LOW);
  digitalWrite(led,LOW);
}

void loop() {
  digitalWrite(clk,HIGH);
  delay(500);
  digitalWrite(clk,LOW);
  delay(500);
  int qv=digitalRead(A0);
  int Lv=digitalRead(A1);
  Serial.print(" Q = ");
  Serial.print(qv);
  Serial.print(" |Qbar  = ");
  Serial.print(Lv);
  if(qv == 0 && Lv == 1)
    digitalWrite(led,1);
  else
    digitalWrite(led,0);
}
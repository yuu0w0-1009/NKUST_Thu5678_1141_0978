int led = 13;
int temp = 0;

void setup(){
  Serial.begin(9600);
  pinMode(led, OUTPUT);
  digitalWrite(led,0);
}

void loop()
{
  int button = digitalRead(A0);
  int r1 = analogRead(A1);
  int time = map(r1, 0, 1023, 500, 10);
  
  if(button==1){
    for(temp=time;temp>0;temp--){
      Serial.println(temp);
      digitalWrite(led, 1);
    }
  }
  else digitalWrite(led, 0);
}
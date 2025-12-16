void setup(){
  Serial.begin(9600);
  pinMode(3, OUTPUT);
  pinMode(4, OUTPUT);
  pinMode(5, OUTPUT);
  pinMode(6, OUTPUT);
  pinMode(A2, INPUT);
  digitalWrite(3, 1);
  digitalWrite(4, 1);
  digitalWrite(5, 0);
  digitalWrite(6, 0);
}

void loop(){
  int ck = digitalRead(A0);
  int ans = digitalRead(A2);
  int result = 2; //0,1,2
  
  if(ck == 1 && ans == 0)
    result = 0;
  else if(ck == 0 && ans == 1)
    result = 1;
  else
    result = 2;
    
  switch(result){
    case 0:
      digitalWrite(5, 1);
      digitalWrite(6, 0);
      break;
    case 1:
      digitalWrite(5, 0);
      digitalWrite(6, 1);
      break;
    case 2:
      digitalWrite(5, 0);
      digitalWrite(6, 0);
      break;
  }
  
  Serial.print(" ck=");
  Serial.print(ck);
  Serial.print(" ans=");
  Serial.print(ans);
  Serial.print(" result=");
  Serial.println(result);
  delay(10);
}
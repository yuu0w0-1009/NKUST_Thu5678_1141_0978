void setup(){
  Serial.begin(9600);
  pinMode(A0, INPUT);
  pinMode(A2, INPUT);
  pinMode(A3, INPUT);
  pinMode(A4, INPUT);
  pinMode(3, OUTPUT);
  pinMode(4, OUTPUT);
  pinMode(5, OUTPUT);
  digitalWrite(3,0);
  digitalWrite(4,0);
  digitalWrite(5,0);
}

void loop(){
  int p0 = digitalRead(A0);
  int p1 = digitalRead(A1);
  int p2 = digitalRead(A2);
  int p3 = digitalRead(A3);
  int result; //0,1,2
  
  digitalWrite(3,0);
  digitalWrite(4,0);
  digitalWrite(5,0);
  
  if((p1 == 1 && p2 == 1 && p3 == 1)||((p0 == 1) && ((p1 == 1)||(p2 == 1)||(p3 == 1))))
    result = 0;
  else if(p0 == 0 && p1 == 1 && p2 == 1 && p3 == 0)
    result = 1;
  else if(p0 == 0 && p1 == 1 && p2 == 0 && p3 == 1)
    result = 1;
  else if(p0 == 0 && p1 == 0 && p2 == 1 && p3 == 1)
    result = 1;
  else if(p0 == 0 && p1 == 0 && p2 == 0 && p3 == 0)
    result = 2;
  else if(p0 == 0 && p1 == 0 && p2 == 0 && p3 == 1)
    result = 2;
  else if(p0 == 0 && p1 == 0 && p2 == 1 && p3 == 0)
    result = 2;
  else if(p0 == 0 && p1 == 1 && p2 == 0 && p3 == 0)
    result = 2;
  else if(p0 == 1 && p1 == 0 && p2 == 0 && p3 == 0)
    result = 2;
    
  switch(result){
    case 0:
      digitalWrite(3,1);

      break;
    case 1:
      digitalWrite(4,1);
      break;
   	case 2:
      digitalWrite(5,1);
      break;
  }
  
  Serial.print("p0=");
  Serial.print(p0);
  Serial.print(" p1=");
  Serial.print(p1);
  Serial.print(" p2=");
  Serial.print(p2);
  Serial.print(" p3=");
  Serial.print(p3);
  Serial.print(" result=");
  Serial.println(result);
  
  delay(1);
}
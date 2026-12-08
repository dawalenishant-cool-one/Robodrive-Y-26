// C++ code
//
int sweep = 0;

int tail = 0;

void setup()
{
  pinMode(A0, INPUT);
  pinMode(A1, INPUT);
  pinMode(3, OUTPUT);
  pinMode(5, OUTPUT);
  pinMode(6, OUTPUT);
  pinMode(9, OUTPUT);
  pinMode(10, OUTPUT);
  pinMode(11, OUTPUT);
  Serial.begin(9600);
}

void loop()
{
  sweep = analogRead(A0);
  tail = map(analogRead(A1),0, 1023, 0, 5);
  
  digitalWrite(3, HIGH);
  
  for(int i=sweep/100; i>0;i--){
    delay(500);
    sweep = analogRead(A0);
    tail = map(analogRead(A1),0, 1023, 0, 5);
    Serial.print("Sweeping time in seconds: ");
    Serial.print(sweep*5.00/1000);
    Serial.print("Tail length: ");
    Serial.print(tail);
    Serial.print("\n");// Wait for 1000 * sweep millisecond(s)
    
  }
  if( tail==0){
    digitalWrite(3, LOW);
  }
  digitalWrite(5, HIGH);
  for(int i=sweep/100; i>0;i--){
    delay(500);
    sweep = analogRead(A0);
    tail = map(analogRead(A1),0, 1023, 0, 5);
    Serial.print("Sweeping time in seconds: ");
    Serial.print(sweep*5.00/1000);
    Serial.print("Tail length: ");
    Serial.print(tail);
    Serial.print("\n");// Wait for 1000 * sweep millisecond(s)
    
  }
  if( tail==0){
    digitalWrite(5, LOW);
  }
  else if( tail==1){
    analogWrite(3, LOW);
  }
  digitalWrite(6, HIGH);
  for(int i=sweep/100; i>0;i--){
    delay(500);
    sweep = analogRead(A0);
    tail = map(analogRead(A1),0, 1023, 0, 5);
    Serial.print("Sweeping time in seconds: ");
    Serial.print(sweep*5.00/1000);
    Serial.print("Tail length: ");
    Serial.print(tail);
    Serial.print("\n");// Wait for 1000 * sweep millisecond(s)
    
  }
  if( tail==0){
    analogWrite(6, LOW);
  }
  else if( tail==1){
    analogWrite(5, LOW);
  }
  else if( tail==2){
    analogWrite(3, LOW);
  }
  digitalWrite(9, HIGH);
  for(int i=sweep/100; i>0;i--){
    delay(500);
    sweep = analogRead(A0);
    tail = map(analogRead(A1),0, 1023, 0, 5);
    Serial.print("Sweeping time in seconds: ");
    Serial.print(sweep*5.00/1000);
    Serial.print("Tail length: ");
    Serial.print(tail);
    Serial.print("\n");// Wait for 1000 * sweep millisecond(s)
    
  }
  if( tail==0){
    analogWrite(9, LOW);
  }
  else if( tail==1){
    analogWrite(6, LOW);
  }
  else if( tail==2){
    analogWrite(5, LOW);
  }
  else if( tail==3){
    analogWrite(3, LOW);
  }
  digitalWrite(10, HIGH);
  for(int i=sweep/100; i>0;i--){
    delay(500);
    sweep = analogRead(A0);
    tail = map(analogRead(A1),0, 1023, 0, 5);
    Serial.print("Sweeping time in seconds: ");
    Serial.print(sweep*5.00/1000);
    Serial.print("Tail length: ");
    Serial.print(tail);
    Serial.print("\n");// Wait for 1000 * sweep millisecond(s)
    
  }
  if( tail==0){
    analogWrite(10, LOW);
  }
  else if( tail==1){
    analogWrite(9, LOW);
  }
  else if( tail==2){
    analogWrite(6, LOW);
  }
  else if( tail==3){
    analogWrite(5, LOW);
  }
  else if( tail==4){
    analogWrite(3, LOW);
  }
  digitalWrite(11, HIGH);
  for(int i=sweep/100; i>0;i--){
    delay(500);
    sweep = analogRead(A0);
    tail = map(analogRead(A1),0, 1023, 0, 5);
    Serial.print("Sweeping time in seconds: ");
    Serial.print(sweep*5.00/1000);
    Serial.print("Tail length: ");
    Serial.print(tail);
    Serial.print("\n");// Wait for 1000 * sweep millisecond(s)
    
  }
  if( tail==0){
    analogWrite(11, LOW);
  }
  else if( tail==1){
    analogWrite(10, LOW);
    for(int i=sweep/100; i>0;i--){
    delay(500);
    sweep = analogRead(A0);
    tail = map(analogRead(A1),0, 1023, 0, 5);
    Serial.print("Sweeping time in seconds: ");
    Serial.print(sweep*5.00/1000);
    Serial.print("Tail length: ");
    Serial.print(tail);
    Serial.print("\n");// Wait for 1000 * sweep millisecond(s)
    }
     analogWrite(11, LOW);
  }
  else if( tail==2){
    analogWrite(9, LOW);
    for(int i=sweep/100; i>0;i--){
    delay(500);
    sweep = analogRead(A0);
    tail = map(analogRead(A1),0, 1023, 0, 5);
    Serial.print("Sweeping time in seconds: ");
    Serial.print(sweep*5.00/1000);
    Serial.print("Tail length: ");
    Serial.print(tail);
    Serial.print("\n");// Wait for 1000 * sweep millisecond(s)
    }
     analogWrite(10, LOW);
    for(int i=sweep/100; i>0;i--){
    delay(500);
    sweep = analogRead(A0);
    tail = map(analogRead(A1),0, 1023, 0, 5);
    Serial.print("Sweeping time in seconds: ");
    Serial.print(sweep*5.00/1000);
    Serial.print("Tail length: ");
    Serial.print(tail);
    Serial.print("\n");// Wait for 1000 * sweep millisecond(s)
    }
     analogWrite(11, LOW);
  }
  else if( tail==3){
    analogWrite(6, LOW);
    for(int i=sweep/100; i>0;i--){
    delay(500);
    sweep = analogRead(A0);
    tail = map(analogRead(A1),0, 1023, 0, 5);
    Serial.print("Sweeping time in seconds: ");
    Serial.print(sweep*5.00/1000);
    Serial.print("Tail length: ");
    Serial.print(tail);
    Serial.print("\n");// Wait for 1000 * sweep millisecond(s)
    }
     analogWrite(9, LOW);
    for(int i=sweep/100; i>0;i--){
    delay(500);
    sweep = analogRead(A0);
    tail = map(analogRead(A1),0, 1023, 0, 5);
   Serial.print("Sweeping time in seconds: ");
    Serial.print(sweep*5.00/1000);
    Serial.print("Tail length: ");
    Serial.print(tail);
    Serial.print("\n");// Wait for 1000 * sweep millisecond(s)
    }
     analogWrite(10, LOW);
    for(int i=sweep/100; i>0;i--){
    delay(500);
    sweep = analogRead(A0);
    tail = map(analogRead(A1),0, 1023, 0, 5);
    Serial.print("Sweeping time in seconds: ");
    Serial.print(sweep*5.00/1000);
    Serial.print("Tail length: ");
    Serial.print(tail);
    Serial.print("\n");// Wait for 1000 * sweep millisecond(s)
    }
     analogWrite(11, LOW);
  }
  else if( tail==4){
    analogWrite(5, LOW);
    for(int i=sweep/100; i>0;i--){
    delay(500);
    sweep = analogRead(A0);
    tail = map(analogRead(A1),0, 1023, 0, 5);
    Serial.print("Sweeping time in seconds: ");
    Serial.print(sweep*5.00/1000);
    Serial.print("Tail length: ");
    Serial.print(tail);
    Serial.print("\n");// Wait for 1000 * sweep millisecond(s)
    }
     analogWrite(6, LOW);
    for(int i=sweep/100; i>0;i--){
    delay(500);
    sweep = analogRead(A0);
    tail = map(analogRead(A1),0, 1023, 0, 5);
    Serial.print("Sweeping time in seconds: ");
    Serial.print(sweep*5.00/1000);
    Serial.print("Tail length: ");
    Serial.print(tail);
    Serial.print("\n");// Wait for 1000 * sweep millisecond(s)
    }
     analogWrite(9, LOW);
    for(int i=sweep/100; i>0;i--){
    delay(500);
    sweep = analogRead(A0);
    tail = map(analogRead(A1),0, 1023, 0, 5);
    Serial.print("Sweeping time in seconds: ");
    Serial.print(sweep*5.00/1000);
    Serial.print("Tail length: ");
    Serial.print(tail);
    Serial.print("\n");// Wait for 1000 * sweep millisecond(s)
    }
     analogWrite(10, LOW);
    for(int i=sweep/100; i>0;i--){
    delay(500);
    sweep = analogRead(A0);
    tail = map(analogRead(A1),0, 1023, 0, 5);
    Serial.print("Sweeping time in seconds: ");
    Serial.print(sweep*5.00/1000);
    Serial.print("Tail length: ");
    Serial.print(tail);
    Serial.print("\n");// Wait for 1000 * sweep millisecond(s)
    }
     analogWrite(11, LOW);
  }
  else if( tail==5){
    analogWrite(3, LOW);
    for(int i=sweep/100; i>0;i--){
    delay(500);
    sweep = analogRead(A0);
    tail = map(analogRead(A1),0, 1023, 0, 5);
    Serial.print("Sweeping time in seconds: ");
    Serial.print(sweep*5.00/1000);
    Serial.print("Tail length: ");
    Serial.print(tail);
    Serial.print("\n");// Wait for 1000 * sweep millisecond(s)
    }
     analogWrite(5, LOW);
    for(int i=sweep/100; i>0;i--){
    delay(500);
    sweep = analogRead(A0);
    tail = map(analogRead(A1),0, 1023, 0, 5);
    Serial.print("Sweeping time in seconds: ");
    Serial.print(sweep*5.00/1000);
    Serial.print("Tail length: ");
    Serial.print(tail);
    Serial.print("\n");// Wait for 1000 * sweep millisecond(s)
    }
     analogWrite(6, LOW);
    for(int i=sweep/100; i>0;i--){
    delay(500);
    sweep = analogRead(A0);
    tail = map(analogRead(A1),0, 1023, 0, 5);
    Serial.print("Sweeping time in seconds: ");
    Serial.print(sweep*5.00/1000);
    Serial.print("Tail length: ");
    Serial.print(tail);
    Serial.print("\n");// Wait for 1000 * sweep millisecond(s)
    }
     analogWrite(9, LOW);
    for(int i=sweep/100; i>0;i--){
    delay(500);
    sweep = analogRead(A0);
    tail = map(analogRead(A1),0, 1023, 0, 5);
    Serial.print("Sweeping time in seconds: ");
    Serial.print(sweep*5.00/1000);
    Serial.print("Tail length: ");
    Serial.print(tail);
    Serial.print("\n");// Wait for 1000 * sweep millisecond(s)
    }
     analogWrite(10, LOW);
    for(int i=sweep/100; i>0;i--){
    delay(500);
    sweep = analogRead(A0);
    tail = map(analogRead(A1),0, 1023, 0, 5);
    Serial.print("Sweeping time in seconds: ");
    Serial.print(sweep*5.00/1000);
    Serial.print("Tail length: ");
    Serial.print(tail);
    Serial.print("\n");// Wait for 1000 * sweep millisecond(s)
    }
     analogWrite(11, LOW);
  }
    digitalWrite(11, HIGH);
  
  
  if( tail==0){
    digitalWrite(11, LOW);
  }
  digitalWrite(10, HIGH);
  for(int i=sweep/100; i>0;i--){
    delay(500);
    sweep = analogRead(A0);
    tail = map(analogRead(A1),0, 1023, 0, 5);
    Serial.print("Sweeping time in seconds: ");
    Serial.print(sweep*5.00/1000);
    Serial.print("Tail length: ");
    Serial.print(tail);
    Serial.print("\n");// Wait for 1000 * sweep millisecond(s)
    
  }
  if( tail==0){
    digitalWrite(10, LOW);
  }
  else if( tail==1){
    analogWrite(11, LOW);
  }
  digitalWrite(9, HIGH);
  for(int i=sweep/100; i>0;i--){
    delay(500);
    sweep = analogRead(A0);
    tail = map(analogRead(A1),0, 1023, 0, 5);
    Serial.print("Sweeping time in seconds: ");
    Serial.print(sweep*5.00/1000);
    Serial.print("Tail length: ");
    Serial.print(tail);
    Serial.print("\n");// Wait for 1000 * sweep millisecond(s)
    
  }
  if( tail==0){
    analogWrite(9, LOW);
  }
  else if( tail==1){
    analogWrite(10, LOW);
  }
  else if( tail==2){
    analogWrite(11, LOW);
  }
  digitalWrite(6, HIGH);
  for(int i=sweep/100; i>0;i--){
    delay(500);
    sweep = analogRead(A0);
    tail = map(analogRead(A1),0, 1023, 0, 5);
    Serial.print("Sweeping time in seconds: ");
    Serial.print(sweep*5.00/1000);
    Serial.print("Tail length: ");
    Serial.print(tail);
    Serial.print("\n");// Wait for 1000 * sweep millisecond(s)
    
  }
  if( tail==0){
    analogWrite(6, LOW);
  }
  else if( tail==1){
    analogWrite(9, LOW);
  }
  else if( tail==2){
    analogWrite(10, LOW);
  }
  else if( tail==3){
    analogWrite(11, LOW);
  }
  digitalWrite(5, HIGH);
  for(int i=sweep/100; i>0;i--){
    delay(500);
    sweep = analogRead(A0);
    tail = map(analogRead(A1),0, 1023, 0, 5);
    Serial.print("Sweeping time in seconds: ");
    Serial.print(sweep*5.00/1000);
    Serial.print("Tail length: ");
    Serial.print(tail);
    Serial.print("\n");// Wait for 1000 * sweep millisecond(s)
    
  }
  if( tail==0){
    analogWrite(5, LOW);
  }
  else if( tail==1){
    analogWrite(6, LOW);
  }
  else if( tail==2){
    analogWrite(9, LOW);
  }
  else if( tail==3){
    analogWrite(10, LOW);
  }
  else if( tail==4){
    analogWrite(11, LOW);
  }
  digitalWrite(3, HIGH);
  for(int i=sweep/100; i>0;i--){
    delay(500);
    sweep = analogRead(A0);
    tail = map(analogRead(A1),0, 1023, 0, 5);
    Serial.print("Sweeping time in seconds: ");
    Serial.print(sweep*5.00/1000);
    Serial.print("Tail length: ");
    Serial.print(tail);
    Serial.print("\n");// Wait for 1000 * sweep millisecond(s)
    
  }
  if( tail==0){
    analogWrite(3, LOW);
  }
  else if( tail==1){
    analogWrite(5, LOW);
    for(int i=sweep/100; i>0;i--){
    delay(500);
    sweep = analogRead(A0);
    tail = map(analogRead(A1),0, 1023, 0, 5);
    Serial.print("Sweeping time in seconds: ");
    Serial.print(sweep*5.00/1000);
    Serial.print("Tail length: ");
    Serial.print(tail);
    Serial.print("\n");// Wait for 1000 * sweep millisecond(s)
    }
     analogWrite(3, LOW);
  }
  else if( tail==2){
    analogWrite(6, LOW);
    for(int i=sweep/100; i>0;i--){
    delay(500);
    sweep = analogRead(A0);
    tail = map(analogRead(A1),0, 1023, 0, 5);
    Serial.print("Sweeping time in seconds: ");
    Serial.print(sweep*5.00/1000);
    Serial.print("Tail length: ");
    Serial.print(tail);
    Serial.print("\n");// Wait for 1000 * sweep millisecond(s)
    }
     analogWrite(5, LOW);
    for(int i=sweep/100; i>0;i--){
    delay(500);
    sweep = analogRead(A0);
    tail = map(analogRead(A1),0, 1023, 0, 5);
    Serial.print("Sweeping time in seconds: ");
    Serial.print(sweep*5.00/1000);
    Serial.print("Tail length: ");
    Serial.print(tail);
    Serial.print("\n");// Wait for 1000 * sweep millisecond(s)
    }
     analogWrite(3, LOW);
  }
  else if( tail==3){
    analogWrite(9, LOW);
    for(int i=sweep/100; i>0;i--){
    delay(500);
    sweep = analogRead(A0);
    tail = map(analogRead(A1),0, 1023, 0, 5);
    Serial.print("Sweeping time in seconds: ");
    Serial.print(sweep*5.00/1000);
    Serial.print("Tail length: ");
    Serial.print(tail);
    Serial.print("\n");// Wait for 1000 * sweep millisecond(s)
    }
     analogWrite(6, LOW);
    for(int i=sweep/100; i>0;i--){
    delay(500);
    sweep = analogRead(A0);
    tail = map(analogRead(A1),0, 1023, 0, 5);
    Serial.print("Sweeping time in seconds: ");
    Serial.print(sweep*5.00/1000);
    Serial.print("Tail length: ");
    Serial.print(tail);
    Serial.print("\n");// Wait for 1000 * sweep millisecond(s)
    }
     analogWrite(5, LOW);
    for(int i=sweep/100; i>0;i--){
    delay(500);
    sweep = analogRead(A0);
    tail = map(analogRead(A1),0, 1023, 0, 5);
   Serial.print("Sweeping time in seconds: ");
    Serial.print(sweep*5.00/1000);
    Serial.print("Tail length: ");
    Serial.print(tail);
    Serial.print("\n");// Wait for 1000 * sweep millisecond(s)
    }
     analogWrite(3, LOW);
  }
  else if( tail==4){
    analogWrite(10, LOW);
    for(int i=sweep/100; i>0;i--){
    delay(500);
    sweep = analogRead(A0);
    tail = map(analogRead(A1),0, 1023, 0, 5);
    Serial.print("Sweeping time in seconds: ");
    Serial.print(sweep*5.00/1000);
    Serial.print("Tail length: ");
    Serial.print(tail);
    Serial.print("\n");// Wait for 1000 * sweep millisecond(s)
    }
     analogWrite(9, LOW);
    for(int i=sweep/100; i>0;i--){
    delay(500);
    sweep = analogRead(A0);
    tail = map(analogRead(A1),0, 1023, 0, 5);
    Serial.print("Sweeping time in seconds: ");
    Serial.print(sweep*5.00/1000);
    Serial.print("Tail length: ");
    Serial.print(tail);
    Serial.print("\n");// Wait for 1000 * sweep millisecond(s)
    }
     analogWrite(6, LOW);
    for(int i=sweep/100; i>0;i--){
    delay(500);
    sweep = analogRead(A0);
    tail = map(analogRead(A1),0, 1023, 0, 5);
    Serial.print("Sweeping time in seconds: ");
    Serial.print(sweep*5.00/1000);
    Serial.print("Tail length: ");
    Serial.print(tail);
    Serial.print("\n");// Wait for 1000 * sweep millisecond(s)
    }
     analogWrite(5, LOW);
    for(int i=sweep/100; i>0;i--){
    delay(500);
    sweep = analogRead(A0);
    tail = map(analogRead(A1),0, 1023, 0, 5);
    Serial.print("Sweeping time in seconds: ");
    Serial.print(sweep*5.00/1000);
    Serial.print("Tail length: ");
    Serial.print(tail);
    Serial.print("\n");// Wait for 1000 * sweep millisecond(s)
    }
     analogWrite(3, LOW);
  }
  else if( tail==5){
    analogWrite(11, LOW);
    for(int i=sweep/100; i>0;i--){
    delay(500);
    sweep = analogRead(A0);
    tail = map(analogRead(A1),0, 1023, 0, 5);
    Serial.print("Sweeping time in seconds: ");
    Serial.print(sweep*5.00/1000);
    Serial.print("Tail length: ");
    Serial.print(tail);
    Serial.print("\n");// Wait for 1000 * sweep millisecond(s)
    }
     analogWrite(10, LOW);
    for(int i=sweep/100; i>0;i--){
    delay(500);
    sweep = analogRead(A0);
    tail = map(analogRead(A1),0, 1023, 0, 5);
    Serial.print("Sweeping time in seconds: ");
    Serial.print(sweep*5.00/1000);
    Serial.print("Tail length: ");
    Serial.print(tail);
    Serial.print("\n");// Wait for 1000 * sweep millisecond(s)
    }
     analogWrite(9, LOW);
    for(int i=sweep/100; i>0;i--){
    delay(500);
    sweep = analogRead(A0);
    tail = map(analogRead(A1),0, 1023, 0, 5);
    Serial.print("Sweeping time in seconds: ");
    Serial.print(sweep*5.00/1000);
    Serial.print("Tail length: ");
    Serial.print(tail);
    Serial.print("\n");// Wait for 1000 * sweep millisecond(s)
    }
     analogWrite(6, LOW);
    for(int i=sweep/100; i>0;i--){
    delay(500);
    sweep = analogRead(A0);
    tail = map(analogRead(A1),0, 1023, 0, 5);
   Serial.print("Sweeping time in seconds: ");
    Serial.print(sweep*5.00/1000);
    Serial.print("Tail length: ");
    Serial.print(tail);
    Serial.print("\n");// Wait for 1000 * sweep millisecond(s)
    }
     analogWrite(5, LOW);
    for(int i=sweep/100; i>0;i--){
    delay(500);
    sweep = analogRead(A0);
    tail = map(analogRead(A1),0, 1023, 0, 5);
    Serial.print("Sweeping time in seconds: ");
    Serial.print(sweep*5.00/1000);
    Serial.print("Tail length: ");
    Serial.print(tail);
    Serial.print("\n");// Wait for 1000 * sweep millisecond(s)
    }
     analogWrite(3, LOW);
  }
  
}
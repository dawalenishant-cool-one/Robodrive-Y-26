circuit 1 : https://www.tinkercad.com/things/fTjL98vG5gb-circuit-1-week-1?sharecode=UumRcR843hvtmum0y8Uhpi4o1jxN2RR1yyDFvdvZVwM

circuit 2 : https://www.tinkercad.com/things/8RUVL1Wvpld-bodacious-densor-duup?sharecode=kykIm60skvmoqeAcVbHLSbF5GyK0j6ErkCGiGqe4Rz4s

code circuit 1 : 
// C++ code
//
int buttonstate = 0;

void setup()
{
  pinMode(2, INPUT);
  pinMode(11, OUTPUT);
  pinMode(13, OUTPUT);
  pinMode(12, OUTPUT);
}

void loop()
{
  buttonstate = digitalRead(2);
  if (buttonstate == HIGH) {
    digitalWrite(11, HIGH);
    delay(3000); // Wait for 3000 millisecond(s)
    digitalWrite(11, LOW);
  } else {
    digitalWrite(13, HIGH);
    delay(5000); // Wait for 5000 millisecond(s)
    digitalWrite(13, LOW);
    buttonstate = digitalRead(2);
    if (buttonstate == HIGH) {
      digitalWrite(11, HIGH);
      delay(3000); // Wait for 3000 millisecond(s)
      digitalWrite(11, LOW);
    } else {
      digitalWrite(12, HIGH);
      delay(2000); // Wait for 2000 millisecond(s)
      digitalWrite(12, LOW);
      buttonstate = digitalRead(2);
      if (buttonstate == HIGH) {
        digitalWrite(11, HIGH);
        delay(3000); // Wait for 3000 millisecond(s)
        digitalWrite(11, LOW);
      } else {
        digitalWrite(11, HIGH);
        delay(5000); // Wait for 5000 millisecond(s)
        digitalWrite(11, LOW);
      }
    }
  }
}

code circuit 2 : 
// C++ code
//
int sensorbutton = 0;

void setup()
{
  pinMode(A0, INPUT);
  pinMode(11, OUTPUT);
  pinMode(10, OUTPUT);
  pinMode(9, OUTPUT);
  pinMode(6, OUTPUT);
  pinMode(5, OUTPUT);
  pinMode(3, OUTPUT);
}

void loop()
{
  sensorbutton = analogRead(A0);
  digitalWrite(11, HIGH);
  delay(sensorbutton); // Wait for sensorbutton millisecond(s)
  digitalWrite(11, LOW);
  sensorbutton = analogRead(A0);
  digitalWrite(10, HIGH);
  delay(sensorbutton); // Wait for sensorbutton millisecond(s)
  digitalWrite(10, LOW);
  sensorbutton = analogRead(A0);
  digitalWrite(9, HIGH);
  delay(sensorbutton); // Wait for sensorbutton millisecond(s)
  digitalWrite(9, LOW);
  sensorbutton = analogRead(A0);
  digitalWrite(6, HIGH);
  delay(sensorbutton); // Wait for sensorbutton millisecond(s)
  digitalWrite(6, LOW);
  sensorbutton = analogRead(A0);
  digitalWrite(5, HIGH);
  delay(sensorbutton); // Wait for sensorbutton millisecond(s)
  digitalWrite(5, LOW);
  sensorbutton = analogRead(A0);
  digitalWrite(3, HIGH);
  delay(sensorbutton); // Wait for sensorbutton millisecond(s)
  digitalWrite(3, LOW);
  sensorbutton = analogRead(A0);
  digitalWrite(5, HIGH);
  delay(sensorbutton); // Wait for sensorbutton millisecond(s)
  digitalWrite(5, LOW);
  sensorbutton = analogRead(A0);
  digitalWrite(6, HIGH);
  delay(sensorbutton); // Wait for sensorbutton millisecond(s)
  digitalWrite(6, LOW);
  sensorbutton = analogRead(A0);
  digitalWrite(9, HIGH);
  delay(sensorbutton); // Wait for sensorbutton millisecond(s)
  digitalWrite(9, LOW);
  sensorbutton = analogRead(A0);
  digitalWrite(10, HIGH);
  delay(sensorbutton); // Wait for sensorbutton millisecond(s)
  digitalWrite(10, LOW);
}
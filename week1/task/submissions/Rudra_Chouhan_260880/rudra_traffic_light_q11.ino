// C++ code
//
int input = 0;

void setup()
{
  pinMode(11, OUTPUT);
  pinMode(12, OUTPUT);
  pinMode(13, OUTPUT);
  pinMode(2, INPUT);
  Serial.begin(9600);
}


void loop()
{
  digitalWrite(11, HIGH);
  for (int i = 0; i < 5000; i++) {
    delay(1); // 1 millisecond * 5000 iterations = 5 seconds
    input = digitalRead(2);
    if (input == HIGH) {
       digitalWrite(11, LOW);
  digitalWrite(13, HIGH);
   delay(3000); 
       digitalWrite(13, LOW);
       digitalWrite(11, HIGH);
}

}

    // Wait for 5000 millisecond(s)
  digitalWrite(11, LOW);
  digitalWrite(12, HIGH);
  for (int i = 0; i < 2000; i++) {
    delay(1); // 1 millisecond * 5000 iterations = 5 seconds
    input = digitalRead(2);
     if (input == HIGH) {
       digitalWrite(12, LOW);
  digitalWrite(13, HIGH);
   delay(3000); 
       digitalWrite(13, LOW);
       digitalWrite(12, HIGH);
}

} // Wait for 2000 millisecond(s)
  digitalWrite(12, LOW);
  digitalWrite(13, HIGH);
  for (int i = 0; i < 5000; i++) {
    delay(1); // 1 millisecond * 5000 iterations = 5 seconds
    input = digitalRead(2);
} // Wait for 5000 millisecond(s)
  input = digitalRead(2);
  if (input == HIGH) {
    delay(3000); 
}
  digitalWrite(13, LOW);
}
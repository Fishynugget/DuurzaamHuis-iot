void setup() {
  Serial.begin(115200);
  pinMode(D3, OUTPUT);
  pinMode(D5, OUTPUT);
  pinMode(D6, OUTPUT);
}

void loop() {
  Serial.println("Hallo!");
  int A = random( 999 );
  int B = random( 999 );
  int C = random( 999 );
  int D = random( 999 );
  Serial.println(A);
  Serial.println(B);
  Serial.println(C);
  Serial.println(D);
  if(A > B|A < C) {
    digitalWrite(D3, HIGH);
    delay(1000);
    digitalWrite(D3, LOW);
    Serial.println("1");
  }else if(D > A&D > B&D > C) {
    digitalWrite(D5, HIGH);
    digitalWrite(D3, HIGH);
    digitalWrite(D6, HIGH);
    delay(100);
    digitalWrite(D5, LOW);
    digitalWrite(D3, LOW);
    digitalWrite(D6, LOW);
    delay(100);
    Serial.println("4");
  }else if(C > A&A < B) {
    digitalWrite(D5, HIGH);
    delay(1000);
    digitalWrite(D5, LOW);
    Serial.println("2");
  }else if(B > C&B > A&C < A) {
    digitalWrite(D6, HIGH);
    delay(1000);
    digitalWrite(D6, LOW);
    Serial.println("3");
  }
  delay(1000);
}

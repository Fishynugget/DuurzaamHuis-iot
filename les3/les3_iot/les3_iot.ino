#include <ArduinoJson.h>

JsonDocument doc;
char jsonOut[128];

void setup() {
  Serial.begin(115200);
  pinMode(D3, OUTPUT);
  pinMode(D5, OUTPUT);
  pinMode(D6, OUTPUT);
}

void loop() {
  tweedefunctie();
  CreateJSON();
  int ldr_value = analogRead(A0);
  lichtcontrole(ldr_value);
  delay(500);

  if(licht = true) {
    digitalWrite(D3, HIGH);
  } else if(licht = false) {
    digitalWrite(D3, LOW);
  }

  delay(1000);

  if(ldr_value < 500) {
    digitalWrite(D3, HIGH);
    delay(int value3 = rand()% 400 + 100);
    digitalWrite(D3, LOW);
    digitalWrite(D5, HIGH);
    delay(int value5 = rand()% 400 + 100);
    digitalWrite(D5, LOW);
    digitalWrite(D6, HIGH);
    delay(int value6 = rand()% 400 + 100);
    digitalWrite(D6, LOW);
  }
}

void CreateJSON() {
  doc["D3"] = value3;
  doc["D5"] = value5;
  doc["D6"] = value6;
  serializeJson(doc, jsonOut);

  serializeJson(doc, Serial);
}

bool lichtcontrole(int getal) {
  bool licht = false;
  if(getal < 500) {
    licht = false;
  } else if(getal > 500) {
    licht = true;
  }
  return licht;
}

void tweedefunctie() {
  if(getal > 500 && getal < 700) {
    digitalWrite(D5, HIGH);
  } else {
    digitalWrite(D5, LOW);
  }

  if(getal < 700) {
    digitalWrite(D6, HIGH);
  } else if {
    digitalWrite(D6, LOW);
  }
}

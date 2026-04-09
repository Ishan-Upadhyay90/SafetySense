int g = 4;
int buzzer = 11;   // Buzzer pin
int f = 5;
void setup() {
  Serial.begin(9600);
  pinMode(g, INPUT);
  pinMode(buzzer, OUTPUT);
  pinMode(f, INPUT);
}

void loop() {
  int s = digitalRead(g);

  if(s==LOW){
    Serial.println("Gas Leakage detected");

    
    // S → short short short
    for(int i=0; i<3; i++){
      digitalWrite(buzzer, HIGH);
      delay(200);
      digitalWrite(buzzer, LOW);
      delay(200);
    }

    // O → long long long
    for(int i=0; i<3; i++){
      digitalWrite(buzzer, HIGH);
      delay(600);
      digitalWrite(buzzer, LOW);
      delay(200);
    }

    // S → short short short
    for(int i=0; i<3; i++){
      digitalWrite(buzzer, HIGH);
      delay(200);
      digitalWrite(buzzer, LOW);
      delay(200);
    }      // OFF
  }
  else{
    Serial.println("No Gas Leakage detected");

    noTone(buzzer);       // Ensure buzzer is OFF
    delay(500);
  }
  int s1 = digitalRead(f);

 if(s1==LOW){
  Serial.println("Flames are detected");
   
    // 🔴 S → very fast (HIGH pitch, loud)
    for(int i=0; i<3; i++){
      for(int j=0; j<300; j++){   // more cycles = louder
        digitalWrite(buzzer, HIGH);
        delayMicroseconds(200);   // faster = sharper sound
        digitalWrite(buzzer, LOW);
        delayMicroseconds(200);
      }
      delay(120);
    }

    // 🔴 O → medium speed (different tone)
    for(int i=0; i<3; i++){
      for(int j=0; j<600; j++){   // longer duration
        digitalWrite(buzzer, HIGH);
        delayMicroseconds(400);
        digitalWrite(buzzer, LOW);
        delayMicroseconds(400);
      }
      delay(120);
    }

    // 🔴 S → fast again
    for(int i=0; i<3; i++){
      for(int j=0; j<300; j++){
        digitalWrite(buzzer, HIGH);
        delayMicroseconds(200);
        digitalWrite(buzzer, LOW);
        delayMicroseconds(200);
      }
      delay(120);
    }



 }
 else{
  Serial.println("No Flames are detected");
  }
  delay(500);
}

int pin1 = 2;
int pin2 = 3;
int pin3 = 4;
int pin4 = 5;
int pin5 = 6;

void setup() {
  Serial.begin(9600);
  pinMode(pin1, OUTPUT);
  pinMode(pin2, OUTPUT);
  pinMode(pin3, OUTPUT);
  pinMode(pin4, OUTPUT);
  pinMode(pin5, OUTPUT);
}

void loop() {
  if(Serial.available() > 0){
    String receivedData = Serial.readStringUntil('\n');

    if (receivedData == "Pattern 1"){
      pattern1();
    }else if (receivedData == "Pattern 2"){
      pattern2();
    }else if (receivedData == "Pattern 3"){
      pattern3();
    }else if (receivedData == "Pattern 4"){
      pattern4();
    }else if (receivedData == "Pattern 5"){
      pattern5();
    }else if (receivedData == "OFF"){
      offLed();
    }
  }
}
void offLed(){
  digitalWrite(pin1, LOW);
  digitalWrite(pin2, LOW);
  digitalWrite(pin3, LOW);
  digitalWrite(pin4, LOW);
  digitalWrite(pin5, LOW);
}


void pattern1(){
  digitalWrite(pin1, HIGH);
  delay(300);
  digitalWrite(pin1, LOW);
  delay(150);

  digitalWrite(pin2, HIGH);
  delay(300);
  digitalWrite(pin2, LOW);
  delay(150);

  digitalWrite(pin3, HIGH);
  delay(300);
  digitalWrite(pin3, LOW);
  delay(150);

  digitalWrite(pin4, HIGH);
  delay(300);
  digitalWrite(pin4, LOW);
  delay(150);

  digitalWrite(pin5, HIGH);
  delay(300);
  digitalWrite(pin5, LOW);
  delay(150);
}

void pattern2(){
  digitalWrite(pin5, HIGH);
  delay(300);
  digitalWrite(pin5, LOW);
  delay(150);

  digitalWrite(pin4, HIGH);
  delay(300);
  digitalWrite(pin4, LOW);
  delay(150);

  digitalWrite(pin3, HIGH);
  delay(300);
  digitalWrite(pin3, LOW);
  delay(150);

  digitalWrite(pin2, HIGH);
  delay(300);
  digitalWrite(pin2, LOW);
  delay(150);

  digitalWrite(pin1, HIGH);
  delay(300);
  digitalWrite(pin1, LOW);
  delay(150);
}

void pattern3(){
  digitalWrite(pin1, HIGH);
  digitalWrite(pin2, HIGH);
  digitalWrite(pin3, HIGH);
  digitalWrite(pin4, HIGH);
  digitalWrite(pin5, HIGH);
  delay(400);
  offLed();
  delay(400);

  digitalWrite(pin1, HIGH);
  digitalWrite(pin2, HIGH);
  digitalWrite(pin3, HIGH);
  digitalWrite(pin4, HIGH);
  digitalWrite(pin5, HIGH);
  delay(400);
  offLed();
  delay(400);

  digitalWrite(pin1, HIGH);
  digitalWrite(pin2, HIGH);
  digitalWrite(pin3, HIGH);
  digitalWrite(pin4, HIGH);
  digitalWrite(pin5, HIGH);
  delay(400);
  offLed();
  delay(400);
}

void pattern4(){

  digitalWrite(pin1, HIGH);
  digitalWrite(pin5, HIGH);
  delay(300);
  digitalWrite(pin1, LOW);
  digitalWrite(pin5, LOW);

  digitalWrite(pin2, HIGH);
  digitalWrite(pin4, HIGH);
  delay(300);
  digitalWrite(pin2, LOW);
  digitalWrite(pin4, LOW);

  digitalWrite(pin3, HIGH);
  delay(300);
  digitalWrite(pin3, LOW);
}

void pattern5(){

  digitalWrite(pin2, HIGH);
  digitalWrite(pin4, HIGH);
  delay(300);
  offLed();
  delay(200);

  digitalWrite(pin1, HIGH);
  digitalWrite(pin3, HIGH);
  digitalWrite(pin5, HIGH);
  delay(300);
  offLed();
  delay(200);

  digitalWrite(pin2, HIGH);
  digitalWrite(pin4, HIGH);
  delay(300);
  offLed();
  delay(200);

  digitalWrite(pin1, HIGH);
  digitalWrite(pin3, HIGH);
  digitalWrite(pin5, HIGH);
  delay(300);
  offLed();
  delay(200);
}
const int tailLightSW=A0;
const int BrakeLightSW=A1;
const int LeftTurnSW=A3;
const int RightTurnSW=A2;
const int tailLights=13;
const int RedL3=12;
const int GrnL3=11;
const int RedL2=10;
const int GrnL2=9;
const int RedL1=8;
const int GrnL1=7;
const int RedR3=6;
const int GrnR3=5;
const int RedR2=4;
const int GrnR2=3;
const int RedR1=2;
const int GrnR1=1;
const int HighBrk=0;


int tailVal=0;
int brakeVal=0;
int rightVal=0;
int leftVal=0;

void setup() {
  pinMode(tailLights, OUTPUT);
  pinMode(RedL1, OUTPUT);
  pinMode(GrnL1, OUTPUT);
  pinMode(RedL2, OUTPUT);
  pinMode(GrnL2, OUTPUT);
  pinMode(RedL3, OUTPUT);
  pinMode(GrnL3, OUTPUT);
  pinMode(RedR1, OUTPUT);
  pinMode(GrnR1, OUTPUT);
  pinMode(RedR2, OUTPUT);
  pinMode(GrnR2, OUTPUT);
  pinMode(RedR3, OUTPUT);
  pinMode(GrnR3, OUTPUT);
  pinMode(HighBrk, OUTPUT);
  pinMode(BrakeLightSW, INPUT);
  pinMode(LeftTurnSW, INPUT);
  pinMode(RightTurnSW, INPUT);
}

void loop() {
  delay(10);
  tailVal=digitalRead(tailLightSW);
  brakeVal=digitalRead(BrakeLightSW);
  rightVal=digitalRead(RightTurnSW);
  leftVal=digitalRead(LeftTurnSW);
  //Case 1 brake, tail, left, right
  if(brakeVal==HIGH && tailVal==HIGH && rightVal==HIGH && leftVal==HIGH){
    digitalWrite(tailLights, HIGH);
    digitalWrite(HighBrk, HIGH);
    digitalWrite(RedL1, HIGH);
    digitalWrite(RedR1, HIGH);
    digitalWrite(GrnR1, HIGH);
    digitalWrite(GrnL1, HIGH);
    delay(150);
    digitalWrite(RedL2, HIGH);
    digitalWrite(RedR2, HIGH);
    digitalWrite(GrnR2, HIGH);
    digitalWrite(GrnL2, HIGH);
    delay(150);
    digitalWrite(RedL3, HIGH);
    digitalWrite(RedR3, HIGH);
    digitalWrite(GrnR3, HIGH);
    digitalWrite(GrnL3, HIGH);
    delay(150);
  }
  //Case 2 brake, left, right
  else if(brakeVal==HIGH && tailVal==LOW && rightVal==HIGH && leftVal==HIGH){
    digitalWrite(tailLights, HIGH);
    digitalWrite(HighBrk, HIGH);
    digitalWrite(RedL1, HIGH);
    digitalWrite(RedR1, HIGH);
    digitalWrite(GrnR1, HIGH);
    digitalWrite(GrnL1, HIGH);
    delay(150);
    digitalWrite(RedL2, HIGH);
    digitalWrite(RedR2, HIGH);
    digitalWrite(GrnR2, HIGH);
    digitalWrite(GrnL2, HIGH);
    delay(150);
    digitalWrite(RedL3, HIGH);
    digitalWrite(RedR3, HIGH);
    digitalWrite(GrnR3, HIGH);
    digitalWrite(GrnL3, HIGH);
    delay(150);
  }
  //Case 3 tail, left, right
  else if(brakeVal==LOW && tailVal==HIGH && rightVal==HIGH && leftVal==HIGH){
    digitalWrite(tailLights, HIGH);
    digitalWrite(HighBrk, LOW);
    digitalWrite(RedL1, HIGH);
    digitalWrite(RedR1, HIGH);
    digitalWrite(GrnR1, HIGH);
    digitalWrite(GrnL1, HIGH);
    delay(150);
    digitalWrite(RedL2, HIGH);
    digitalWrite(RedR2, HIGH);
    digitalWrite(GrnR2, HIGH);
    digitalWrite(GrnL2, HIGH);
    delay(150);
    digitalWrite(RedL3, HIGH);
    digitalWrite(RedR3, HIGH);
    digitalWrite(GrnR3, HIGH);
    digitalWrite(GrnL3, HIGH);
    delay(150);
  }
  //Case 4 brake, tail, left
  else if(brakeVal==HIGH && tailVal==HIGH && rightVal==LOW && leftVal==HIGH){
    digitalWrite(tailLights, HIGH);
    digitalWrite(HighBrk, HIGH);
    digitalWrite(RedR1, HIGH);
    digitalWrite(RedR2, HIGH);
    digitalWrite(RedR3, HIGH);
    digitalWrite(GrnR1, LOW);
    digitalWrite(GrnR2, LOW);
    digitalWrite(GrnR3, LOW);
    digitalWrite(RedL1, HIGH);
    digitalWrite(GrnL1, HIGH);
    delay(150);
    digitalWrite(RedL2, HIGH);
    digitalWrite(GrnL2, HIGH);
    delay(150);
    digitalWrite(RedL3, HIGH);
    digitalWrite(GrnL3, HIGH);
    delay(150);
  }
  //Case 5 brake, tail, right
  else if(brakeVal==HIGH && tailVal==HIGH && rightVal==HIGH && leftVal==LOW){
    digitalWrite(tailLights, HIGH);
    digitalWrite(HighBrk, HIGH);
    digitalWrite(RedL1, HIGH);
    digitalWrite(RedL2, HIGH);
    digitalWrite(RedL3, HIGH);
    digitalWrite(GrnL1, LOW);
    digitalWrite(GrnL2, LOW);
    digitalWrite(GrnL3, LOW);
    digitalWrite(RedR1, HIGH);
    digitalWrite(GrnR1, HIGH);
    delay(150);
    digitalWrite(RedR2, HIGH);
    digitalWrite(GrnR2, HIGH);
    delay(150);
    digitalWrite(RedR3, HIGH);
    digitalWrite(GrnR3, HIGH);
    delay(150);
  }
  //Case 6 brake, left
  else if(brakeVal==HIGH && tailVal==LOW && rightVal==LOW && leftVal==HIGH){
    digitalWrite(tailLights, HIGH);
    digitalWrite(HighBrk, HIGH);
    digitalWrite(RedR1, HIGH);
    digitalWrite(RedR2, HIGH);
    digitalWrite(RedR3, HIGH);
    digitalWrite(GrnR1, LOW);
    digitalWrite(GrnR2, LOW);
    digitalWrite(GrnR3, LOW);
    digitalWrite(RedL1, HIGH);
    digitalWrite(GrnL1, HIGH);
    delay(150);
    digitalWrite(RedL2, HIGH);
    digitalWrite(GrnL2, HIGH);
    delay(150);
    digitalWrite(RedL3, HIGH);
    digitalWrite(GrnL3, HIGH);
    delay(150);
  }
  //Case 7 brake, right
  else if(brakeVal==HIGH && tailVal==LOW && rightVal==HIGH && leftVal==LOW){
    digitalWrite(tailLights, HIGH);
    digitalWrite(HighBrk, HIGH);
    digitalWrite(RedL1, HIGH);
    digitalWrite(RedL2, HIGH);
    digitalWrite(RedL3, HIGH);
    digitalWrite(GrnL1, LOW);
    digitalWrite(GrnL2, LOW);
    digitalWrite(GrnL3, LOW);
    digitalWrite(RedR1, HIGH);
    digitalWrite(GrnR1, HIGH);
    delay(150);
    digitalWrite(RedR2, HIGH);
    digitalWrite(GrnR2, HIGH);
    delay(150);
    digitalWrite(RedR3, HIGH);
    digitalWrite(GrnR3, HIGH);
    delay(150);
  }
  //Case 8 tail, left
  else if(brakeVal==LOW && tailVal==HIGH && rightVal==LOW && leftVal==HIGH){
    digitalWrite(tailLights, HIGH);
    digitalWrite(HighBrk, LOW);
    digitalWrite(RedR1, LOW);
    digitalWrite(RedR2, LOW);
    digitalWrite(RedR3, LOW);
    digitalWrite(GrnR1, LOW);
    digitalWrite(GrnR2, LOW);
    digitalWrite(GrnR3, LOW);
    digitalWrite(RedL1, HIGH);
    digitalWrite(GrnL1, HIGH);
    delay(150);
    digitalWrite(RedL2, HIGH);
    digitalWrite(GrnL2, HIGH);
    delay(150);
    digitalWrite(RedL3, HIGH);
    digitalWrite(GrnL3, HIGH);
    delay(150);
  }
  //Case 9 tail, right
  else if(brakeVal==LOW && tailVal==HIGH && rightVal==HIGH && leftVal==LOW){
    digitalWrite(tailLights, HIGH);
    digitalWrite(HighBrk, LOW);
    digitalWrite(RedL1, LOW);
    digitalWrite(RedL2, LOW);
    digitalWrite(RedL3, LOW);
    digitalWrite(GrnL1, LOW);
    digitalWrite(GrnL2, LOW);
    digitalWrite(GrnL3, LOW);
    digitalWrite(RedR1, HIGH);
    digitalWrite(GrnR1, HIGH);
    delay(150);
    digitalWrite(RedR2, HIGH);
    digitalWrite(GrnR2, HIGH);
    delay(150);
    digitalWrite(RedR3, HIGH);
    digitalWrite(GrnR3, HIGH);
    delay(150);
  }
  //Case 10 left, right
  else if(brakeVal==LOW && tailVal==LOW && rightVal==HIGH && leftVal==HIGH){
    digitalWrite(tailLights, LOW);
    digitalWrite(HighBrk, LOW);
    digitalWrite(RedL1, HIGH);
    digitalWrite(RedR1, HIGH);
    digitalWrite(GrnR1, HIGH);
    digitalWrite(GrnL1, HIGH);
    delay(150);
    digitalWrite(RedL2, HIGH);
    digitalWrite(RedR2, HIGH);
    digitalWrite(GrnR2, HIGH);
    digitalWrite(GrnL2, HIGH);
    delay(150);
    digitalWrite(RedL3, HIGH);
    digitalWrite(RedR3, HIGH);
    digitalWrite(GrnR3, HIGH);
    digitalWrite(GrnL3, HIGH);
    delay(150);
  }
  //Case 11 brake, tail
  else if(brakeVal==HIGH && tailVal==HIGH && rightVal==LOW && leftVal==LOW){
    digitalWrite(tailLights, HIGH);
    digitalWrite(HighBrk, HIGH);
    digitalWrite(RedL1, HIGH);
    digitalWrite(RedL2, HIGH);
    digitalWrite(RedL3, HIGH);
    digitalWrite(RedR1, HIGH);
    digitalWrite(RedR2, HIGH);
    digitalWrite(RedR3, HIGH);
    digitalWrite(GrnL1, LOW);
    digitalWrite(GrnL2, LOW);
    digitalWrite(GrnL3, LOW);
    digitalWrite(GrnR1, LOW);
    digitalWrite(GrnR2, LOW);
    digitalWrite(GrnR3, LOW);
  }
  //Case 12 left
  else if(brakeVal==LOW && tailVal==LOW && rightVal==LOW && leftVal==HIGH){
    digitalWrite(tailLights, LOW);
    digitalWrite(HighBrk, LOW);
    digitalWrite(RedR1, LOW);
    digitalWrite(RedR2, LOW);
    digitalWrite(RedR3, LOW);
    digitalWrite(GrnR1, LOW);
    digitalWrite(GrnR2, LOW);
    digitalWrite(GrnR3, LOW);
    digitalWrite(RedL1, HIGH);
    digitalWrite(GrnL1, HIGH);
    delay(150);
    digitalWrite(RedL2, HIGH);
    digitalWrite(GrnL2, HIGH);                       
    delay(150);
    digitalWrite(RedL3, HIGH);
    digitalWrite(GrnL3, HIGH);
    delay(150);
  }
  //Case 13 right
  else if(brakeVal==LOW && tailVal==LOW && rightVal==HIGH && leftVal==LOW){
    digitalWrite(tailLights, LOW);
    digitalWrite(HighBrk, LOW);
    digitalWrite(RedL1, LOW);
    digitalWrite(RedL2, LOW);
    digitalWrite(RedL3, LOW);
    digitalWrite(GrnL1, LOW);
    digitalWrite(GrnL2, LOW);
    digitalWrite(GrnL3, LOW);
    digitalWrite(RedR1, HIGH);
    digitalWrite(GrnR1, HIGH);
    delay(150);
    digitalWrite(RedR2, HIGH);
    digitalWrite(GrnR2, HIGH);
    delay(150);
    digitalWrite(RedR3, HIGH);
    digitalWrite(GrnR3, HIGH);
    delay(150);
  }
  //Case 14 brake
  else if(brakeVal==HIGH && tailVal==LOW && rightVal==LOW && leftVal==LOW){
    digitalWrite(tailLights, HIGH);
    digitalWrite(HighBrk, HIGH);
    digitalWrite(RedL1, HIGH);
    digitalWrite(RedL2, HIGH);
    digitalWrite(RedL3, HIGH);
    digitalWrite(RedR1, HIGH);
    digitalWrite(RedR2, HIGH);
    digitalWrite(RedR3, HIGH);
    digitalWrite(GrnL1, LOW);
    digitalWrite(GrnL2, LOW);
    digitalWrite(GrnL3, LOW);
    digitalWrite(GrnR1, LOW);
    digitalWrite(GrnR2, LOW);
    digitalWrite(GrnR3, LOW);
  }
  //Case 15 tail
  else if(brakeVal==LOW && tailVal==HIGH && rightVal==LOW && leftVal==LOW){
    digitalWrite(tailLights, HIGH);
    digitalWrite(RedL1, LOW);
    digitalWrite(RedL2, LOW);
    digitalWrite(RedL3, LOW);
    digitalWrite(RedR1, LOW);
    digitalWrite(RedR2, LOW);
    digitalWrite(RedR3, LOW);
    digitalWrite(GrnL1, LOW);
    digitalWrite(GrnL2, LOW);
    digitalWrite(GrnL3, LOW);
    digitalWrite(GrnR1, LOW);
    digitalWrite(GrnR2, LOW);
    digitalWrite(GrnR3, LOW);
  }
  //case 16 none
  else{
    digitalWrite(tailLights, LOW);
    digitalWrite(HighBrk, LOW);
    digitalWrite(RedL1, LOW);
    digitalWrite(RedL2, LOW);
    digitalWrite(RedL3, LOW);
    digitalWrite(RedR1, LOW);
    digitalWrite(RedR2, LOW);
    digitalWrite(RedR3, LOW);
    digitalWrite(GrnL1, LOW);
    digitalWrite(GrnL2, LOW);
    digitalWrite(GrnL3, LOW);
    digitalWrite(GrnR1, LOW);
    digitalWrite(GrnR2, LOW);
    digitalWrite(GrnR3, LOW);
  }
  delay(1);
}

//Output pin assignments
const int tailLights=13;
const int RedLIn=12;
const int GrnLIn=11;
const int RedLMid=10;
const int GrnLMid=9;
const int RedLOt=8;
const int GrnLOt=7;
const int RedRIn=6;
const int GrnRIn=5;
const int RedRMid=4;
const int GrnRMid=3;
const int RedROt=2;
const int GrnROt=1;
const int HighBrk=0; 

//Input Switches
//Tail Lignts A0, Brake Lights A1, Left Turn A2, Right Turn A3
const int inputPins[4] = {A0, A1, A2, A3};

// Variables to store the state
int inputValues[4] = {0, 0, 0, 0};
int currentMode = 0;
int previousMode = -1;  // Initialize to -1 to ensure first function runs

//Declarations for he 16 Modes
void all_Lights();        //Tail lights, brake lights, hazard lights
void brake_hazard();      //Brake lights and hazard lights
void tail_hazard();       //Tail lights and hazard lights
void brake_tail_left();   //Brake lights, tail lights, left turn
void brake_tail_right();  //Brake lights, tail lights, right turn
void brake_left();        //brake lights and left turn
void brake_right();       //Brake lights and right turn
void tail_left();         //Tail lights and left turn
void tail_right();        //Tail lights and right turn
void hazard();            //Left and right turn
void brake_tail();        //brake and tail lights
void left();              //left turn
void right();             //right turn
void brakes();            //Brake lights
void tail();              //Tail lights
void off();               //All lights off 

// Create an array of function pointers
typedef void (*FunctionPointer)();
FunctionPointer functionArray[16] = {
  all_Lights, brake_hazard, tail_hazard,
  brake_tail_left, brake_tail_right, brake_left, 
  brake_right, tail_left, tail_right,
  hazard, brake_tail, left,
  right, brakes, tail, off  
};

void setup() {
  //Set Switches as Inputs
  for (int i = 0; i < 4; i++) {
    pinMode(inputPins[i], INPUT);
  }
  
  //Set lights as Outputs
  pinMode(tailLights, OUTPUT);
  pinMode(RedLIn, OUTPUT);
  pinMode(GrnLIn, OUTPUT);
  pinMode(RedLMid, OUTPUT);
  pinMode(GrnLMid, OUTPUT);
  pinMode(RedLOt, OUTPUT);
  pinMode(GrnLOt, OUTPUT);
  pinMode(RedRIn, OUTPUT);
  pinMode(GrnRIn, OUTPUT);
  pinMode(RedRMid, OUTPUT);
  pinMode(GrnRMid, OUTPUT);
  pinMode(RedROt, OUTPUT);
  pinMode(GrnROt, OUTPUT);
  pinMode(HighBrk, OUTPUT);
}

void loop() {
  // Read all input pins
  for (int i = 0; i < 4; i++) {
    inputValues[i] = !digitalRead(inputPins[i]);  // Invert because of pull-up resistors
  }
  
  // Calculate the function number based on binary input (0-15)
  currentMode = inputValues[0] + (inputValues[1] * 2) + (inputValues[2] * 4) + (inputValues[3] * 8);
  
  // If selected function has changed, execute the new function
  if (currentMode != previousMode) {
    // Print debug information
    Serial.print("Inputs: ");
    for (int i = 3; i >= 0; i--) {
      Serial.print(inputValues[i]);
    }
    Serial.print(" -> Executing function: ");
    Serial.println(currentMode);
    
    // Execute the selected function
    functionArray[currentMode]();
    
    // Update previous function
    previousMode = currentMode;
  }
  
  // Small delay to debounce inputs
  delay(50);
}

void all_Lights(){
  
}
void brake_hazard(){
  
}
void tail_hazard(){

}
void brake_tail_left(){
  
}
void brake_tail_right(){
  
}
void brake_left(){
  
}
void brake_right(){
  
}
void tail_left(){
  
}
void tail_right(){
  
}
void hazard(){
  
}
void brake_tail(){
  
}
void left(){
  
}
void right(){
  
}
void brakes(){
  
}
void tail(){
  
}
void off(){
  
} 
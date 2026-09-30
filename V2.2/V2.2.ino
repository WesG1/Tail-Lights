/* ************************************* Version Notes ************************************
Changes the hazards to their own circuit instead of a switch activiating both turn signals.
Removes sequencial effect from hazard lights.
Allows left and right turn signal to be used with, and distinct from the hazard lights.
Added eight additional light functions.
Adds a breif strobe effect to brake lights.
Moved digialWrites in off() to a utility function and renamed to all_off().
Added additional comments for clarity
******************************************************************************************/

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
//Tail Lignts A0, Brake Lights A1, Left Turn A2, Right Turn A3, Hazaard A4
const int inputPins[5] = {A0, A1, A2, A3, A4};

// Variables to store the state
int inputValues[5] = {0, 0, 0, 0, 0}; //Each input is read as a binary value, initialized at 0, all_off() state.
int currentMode = 0;  //Variable to select the mode function
int previousMode = -1;  //Initialize to -1 to ensure first function runs

//Declatatuions for light utility functions
//Functions that define how each output behaves to be called recursively in mode functions to reduce code bloat
void right_Inner_Red();     //turns right inner segment red
void right_Mid_Red();       //turns right middle segment red
void right_Out_Red();       //turns right outer segment red
void right_Inner_Yellow();  //turns right inner segment yellow
void right_Mid_Yellow();    //turns right middle segment yellow
void right_Out_Yellow();    //tunrs right outer segment yellow
void left_Inner_Red();      //turns left inner segment red
void left_Mid_Red();        //turns left middle segment red
void left_Out_Red();        //turns left outer segment red 
void left_Inner_Yellow();   //turns left inner segment yellow
void left_Mid_Yellow();     //turns left middle segment yellow
void left_Out_Yellow();     //turns left outer segment yellow
void left_Yellow();         //turns all left segments yellow
void right_Yellow();        //turns all right segments yellow
void left_red();            //turns all left segments red
void right_red();           //turns all right segments red
void left_off();            //turns all left segments off
void right_off();           //turns all right segments off

//Declarations for the 24 Modes, one for each possible light combination
void brake_tail_hazard_left();    //Brake lights, tail lights, hazards, left turn on
void brake_tail_hazard_right();   //Brake lights, tail lights, hazards, right turn on
void brake_tail_hazard();    	    //Tail lights, brake lights, hazard lights on
void brake_hazard_left();         //Brake lights, hazards, left turn on
void brake_hazard_right();        //Brake lights, hazards, right turn on
void brake_hazard();  	          //Brake lights and hazard lights on
void tail_hazard_left();          //Tail lights, hazards, left turn on
void tail_hazard_right();         //Tail lights, hazards, right turn on
void tail_hazard();   	          //Tail lights and hazard lights
void brake_tail_left();           //Brake lights, tail lights, left turn
void brake_tail_right();          //Brake lights, tail lights, right turn
void brake_left();    	          //brake lights and left turn
void brake_right();   	          //Brake lights and right turn
void tail_left();     	          //Tail lights and left turn
void tail_right();    	          //Tail lights and right turn
void hazard_left();               //Hazards and left turn on
void hazard_right();              //Hazards and right turn on
void hazard();        	          //Hazard Lights
void brake_tail();    	          //brake and tail lights
void left_turn();          	      //left turn
void right_turn();         	      //right turn
void brakes();        	          //Brake lights
void tail();          	          //Tail lights
void all_off();           	      //All lights off

//Create an array of function pointers
//Define FunctionPoiter as a datatype 
typedef void (*FunctionPointer)();
//Defines each function in an array with index 0-24
FunctionPointer functionArray[24] = {
  all_off, tail, brakes, right_turn, left_turn, brake_tail, hazard,
  hazard_right, hazard_left, tail_right, tail_left, brake_right, brake_left, 
  brake_tail_right, brake_tail_left, tail_hazard, tail_hazard_right,
  brake_tail_hazard, brake_tail_hazard_right, brake_tail_hazard_left, 
  brake_hazard, tail_hazard_left, brake_hazard_right, brake_hazard_left};

void setup() {
  //Set Switches as Inputs
  for (int i = 0; i < 5; i++) {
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
  //Read all input pins
  //If a switch is off, inputValues[i]=0
  //If a switch is on, inputvalues[i]=1
  for (int i = 0; i < 5; i++){
	  inputValues[i] = digitalRead(inputPins[i]);
  } 
  //Calculate the function number based on binary input
  //Each value of inputValues is multiplied with its corresponding binary bit, then added together
  currentMode = inputValues[0] + (inputValues[1] * 2) + (inputValues[2] * 4) + (inputValues[3] * 8 + (inputValues[4] * 16)); 
  //If selected function has changed, execute the new function, otherwise do nothing
  if (currentMode != previousMode){  
    //Execute the selected function
	  functionArray[currentMode]();   
  	//Update previous function
  	previousMode = currentMode;
  }
  // Small delay to debounce inputs
  delay(50);
}

/*************Light Utility Functions**************/
/**************************************************/

void right_Inner_Red(){
  digitalWrite(RedRIn, HIGH);
  digitalWrite(GrnRIn, LOW);
}

void right_Mid_Red(){
  digitalWrite(RedRMid, HIGH);
  digitalWrite(GrnRMid, LOW);
}

void right_Out_Red(){
  digitalWrite(RedROt, HIGH);
  digitalWrite(GrnROt, LOW);
}

void right_Inner_Yellow(){
  digitalWrite(RedRIn, LOW);
  digitalWrite(GrnRIn, HIGH);
}

void right_Mid_Yellow(){
  digitalWrite(RedRMid, LOW);
  digitalWrite(GrnRMid, HIGH);
}

void right_Out_Yellow(){
  digitalWrite(RedROt, LOW);
  digitalWrite(GrnROt, HIGH);
}

void left_Inner_Red(){
  digitalWrite(RedLIn, HIGH);
  digitalWrite(GrnLIn, LOW);
}

void left_Mid_Red(){
  digitalWrite(RedLMid, HIGH);
  digitalWrite(GrnLMid, LOW);
}

void left_Out_Red(){
  digitalWrite(RedLOt, HIGH);
  digitalWrite(GrnLOt, LOW);
}

void left_Inner_Yellow(){
  digitalWrite(RedLIn, LOW);
  digitalWrite(GrnLIn, HIGH);
}

void left_Mid_Yellow(){
  digitalWrite(RedLMid, LOW);
  digitalWrite(GrnLMid, HIGH); 
}

void left_Out_Yellow(){
  digitalWrite(RedLOt, LOW);
  digitalWrite(GrnLOt, HIGH);
}

void left_Yellow(){
  left_Inner_Yellow();
  left_Mid_Yellow();
  left_Out_Yellow();
}

void right_Yellow(){
  right_Inner_Yellow();
  right_Mid_Yellow();
  right_Out_Yellow();
}

void left_red(){
  left_Inner_Red();
  left_Mid_Red();
  left_Out_Red();
}

void right_red(){
  right_Inner_Red();
  right_Mid_Red();
  right_Out_Red();
}

void left_off(){
  digitalWrite(RedLIn, LOW);
  digitalWrite(RedLMid, LOW);
  digitalWrite(RedLOt, LOW);
  digitalWrite(GrnLIn, LOW);
  digitalWrite(GrnLMid, LOW);
  digitalWrite(GrnLOt, LOW);
}

void right_off(){
  digitalWrite(RedRIn, LOW);
  digitalWrite(RedRMid, LOW);
  digitalWrite(RedROt, LOW);
  digitalWrite(GrnRIn, LOW);
  digitalWrite(GrnRMid, LOW);
  digitalWrite(GrnROt, LOW);
}

/******************Mode Functions******************/
/**************************************************/

void brake_tail_hazard_left(){
  brake_hazard_left();
}
void brake_tail_hazard_right(){
  brake_hazard_right();
}

void brake_tail_hazard(){
  brake_hazard();
}

void brake_hazard_left(){
  brakes();
  right_Yellow();
  left_turn();
}

void brake_hazard_right(){
  brakes();
  left_Yellow();
  right_turn();
}

void brake_hazard(){
  brakes();
  hazard();
}

void tail_hazard_left(){
  tail();
  right_Yellow();
  left_turn();
}

void tail_hazard_right(){
  tail();
  left_Yellow();
  right_turn();
}

void tail_hazard(){
  tail();
  hazard();
}

void brake_tail_left(){
  brake_left();
}

void brake_tail_right(){
  brake_right();
}

void brake_left(){
  brakes();
  left_turn();
}

void brake_right(){
  brakes();
  right_turn();
}

void tail_left(){
  tail();
  left_turn();
}

void tail_right(){
  tail();
  right_turn();
}

void hazard_left(){
  all_off();
  right_Yellow();
  left_turn();
}

void hazard_right(){
  all_off();
  left_Yellow();
  right_turn();
}

void hazard(){
  all_off();
  left_Yellow();
  right_Yellow();
}

void brake_tail(){
  brakes();
}

void left_turn(){
  left_Inner_Yellow();
  delay(150);
  left_Mid_Yellow();
  delay(150);
  left_Out_Yellow();
  delay(200);
  //left_off(); no need to turn lights off, flasher will trigger all_off() function
}

void right_turn(){
  right_Inner_Yellow();
  delay(150);
  right_Mid_Yellow();
  delay(150);
  right_Out_Yellow();
  delay(200);
  //right_off(); no need to turn lights off, flasher will trigger all_off() function
}

void brakes(){
  digitalWrite(tailLights, HIGH);
  digitalWrite(HighBrk, HIGH);
  right_red();
  left_red();
}

void tail(){
  all_off();
  digitalWrite(tailLights, HIGH);
}

void all_off(){
  digitalWrite(tailLights, LOW);
  digitalWrite(HighBrk, LOW);
  left_off();
  right_off();
}

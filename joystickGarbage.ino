//ts buns sorry
void setup() {
 int xPin = A0;
int yPin = A1;
int buttonPin = 2;
int xVal; // variable for storing joystick x values
int yVal; // variable for storing joystick y values
int switchState; // variable for storing joystick switch state
int switchPin = 2; // Only accessible within setup()pinMode(switchPin, INPUT_PULLUP);
  pinMode(xPin, INPUT);
  pinMode(yPin, INPUT);
  pinMode(switchPin, INPUT_PULLUP);
  Serial.begin(9600); // initialize the serial monitor
pinMode(12, OUTPUT);
pinMode(13, OUTPUT);
pinMode(10, OUTPUT);
pinMode(11, OUTPUT); 
}
 void loop() {
int xPin = A0;
int yPin = A1;
int buttonPin = 2;
int xVal; // variable for storing joystick x values
int yVal; // variable for storing joystick y values
int switchState; // variable for storing joystick switch state
int switchPin = 2; // Only accessible within setup() // read the x, y and joystick switch values
  xVal = analogRead(xPin);
  yVal = analogRead(yPin);

  // print readings to the serial monitor
  Serial.print("X: ");
  Serial.print(xVal);
  Serial.print(" | Y: ");
  Serial.print(yVal);
  Serial.print(" | Switch: ");
  Serial.println(switchState);
 
  delay(100);
   //joystick forward, motor1 forward
   if (xVal==1023)
   if (yVal>200 && yVal<761)
   digitalWrite(10, HIGH); 
   digitalWrite(11, LOW); 
   //joystick right, motor2 forward
   if (xVal<1024 && xVal>488)
   if (yVal==1023)
   digitalWrite(12, HIGH); 
   digitalWrite(13, LOW);
   //joystick down, motor1 backwards
   if (xVal==0)
   if (yVal>488 && yVal<732)
   digitalWrite(10, LOW);
   digitalWrite(11, HIGH);
   //joystick left, motor2 backwards
   if (xVal>488 && xVal<1024)
   if (yVal==0)
   digitalWrite(12, LOW);
   digitalWrite(13, HIGH); 
}

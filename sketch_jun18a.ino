// A0 -> Wiper of Potentiometer
// GND -> Terminal 2 of Potentiometer
// 5V -> Terminal 1 of Potentiometer 

int curVal1 = 0;
int preVal1 = 0;

void setup() {
  pinMode(A0, INPUT); 
  Serial.begin(9600);
}

void loop() {
  curVal1 = analogRead(A0);
  if(curVal1 != preVal1){
    Serial.print("Value changed: ");
    Serial.println(curVal1);
  }
  preVal1 = curVal1;
}

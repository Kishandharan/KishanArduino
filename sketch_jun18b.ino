// A0 -> Wiper of Potentiometer
// GND -> Terminal 2 of Potentiometer
// 5V -> Terminal 1 of Potentiometer 

int val1;

void setup() {
  pinMode(A0, INPUT); 
  Serial.begin(9600);
}

void loop() {
  val1 = analogRead(A0);
  Serial.print(val1);
}

#define ledRed 2
#define ledYellow 4
#define ledGreen 7

void setup() { 
    pinMode(ledRed, OUTPUT);
    pinMode(ledGreen, OUTPUT);
    pinMode(ledYellow, OUTPUT);
   
}
  void loop() {
    digitalWrite(ledRed, HIGH);
    delay(10000);
    digitalWrite(ledRed, LOW);
    digitalWrite(ledGreen, HIGH);
    delay(10000);
    digitalWrite(ledGreen, LOW);
    digitalWrite(ledYellow, HIGH);
    delay(3000);
    digitalWrite(ledYellow, LOW);
  }
#define LED 4
#define BUZZER 5
#define IR 6
#define LDR 7
#define FLAME 8
void setup() {
  // put your setup code here, to run once:
  pinMode(LED,OUTPUT);
  pinMode(BUZZER,OUTPUT);
  pinMode(IR,INPUT);
  pinMode(LDR,INPUT);
  pinMode(FLAME,INPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  int ir = digitalRead(IR);
  int ldr = digitalRead(LDR);
  int flame = digitalRead(FLAME);
  if (ir == LOW){
    digitalWrite(LED,LOW);
    digitalWrite(BUZZER,HIGH);
  }
  else if (ldr == HIGH){
    digitalWrite(LED,HIGH);
    digitalWrite(BUZZER,LOW);
  }
  else if (flame == LOW){
    digitalWrite(LED,HIGH);
    digitalWrite(BUZZER,HIGH);
  }
  else{
    digitalWrite(LED,LOW);
    digitalWrite(BUZZER,LOW);
  }
  delay(500);

}

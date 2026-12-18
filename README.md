# Arduino Based Smart Security and Flame Detector

## Project Description
This is an Arduino based multisensor security and flame detection system using - **IR Sensor , LDR Sensor , Flame Sensor** to monitor different conditions.

This system processes sensor inputs and controls an LED and Buzzer to provide visual and audio alerts.

## Components Required
- Arduino Uno
- IR Sensor
- LDR Sensor
- Flame Sensor
- LED
- 220Ω Resistor
- Buzzer
- Breadboard
- Jumper Wires

## Pin Configuration

| Components           | Arduino Digital Pin |
|----------------------|---------------------|
| LED                  | Pin 4               |
| Buzzer               | Pin 5               |
| IR Sensor            | Pin 6               |
| LDR Sensor           | Pin 7               |
| Flame Sensor         | Pin 8               |

## Working Principle

The Arduino continuously reads the digital outputs of three sensors and control the LED and Buzzer according to the conditions:

| Sensor Condition                           | LED | BUZZER |
|--------------------------------------------|-----|--------|
| IR Sensor = LOW                            | OFF | ON     |
| LDR Sensor = HIGH ( IR INACTIVE)           | ON  | OFF    |
| Flame Sensor = HIGH (IR AND LDR INACTIVE)  | ON  | ON     |
| No Conditions                              | OFF | OFF    |

This program uses an `if-else if` structures , so that first matching condition gets priority

## Arduino Code
```cpp
#define LED 4
#define BUZZER 5
#define IR 6
#define LDR 7
#define FLAME 8
void setup() {
  pinMode(LED,OUTPUT);
  pinMode(BUZZER,OUTPUT);
  pinMode(IR,INPUT);
  pinMode(LDR,INPUT);
  pinMode(FLAME,INPUT);
}

void loop() {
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
```

## Learning Outcomes

- Understanding Arduino digital input and digital output pins.
- Learning Multi-sensor linking
- Learning LED and Buzzer interfacing.
- Understanding HIGH and LOW digital signals
- Learning conditional control statements (`if`, `else if`, and `else`).
- Learning basic Arduino functions such as `pinMode()`, `digitalWrite()`, and `digitalRead()`.

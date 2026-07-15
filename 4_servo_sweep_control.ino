#include <Servo.h>

Servo myservo1;
Servo myservo2; 
Servo myservo3; 
Servo myservo4;  

unsigned long startTime;
unsigned long time = 2000;

int pos = 0;    

void setup() {
  myservo1.attach(9); 
  myservo2.attach(10);
  myservo3.attach(11);
  myservo4.attach(12); 
  startTime = millis();
}

void loop() {
  if (millis() - startTime < time){
    for (pos = 0; pos <= 180 && millis() - startTime < time; pos += 1) { 

      myservo1.write(pos);
      myservo2.write(pos);
      myservo3.write(pos);
      myservo4.write(pos);
      delay(5);                       
    }
    for (pos = 180; pos >= 0 && millis() - startTime < time; pos -= 1) { 
      myservo1.write(pos);
      myservo2.write(pos);
      myservo3.write(pos);
      myservo4.write(pos);               
      delay(5);                       
    }
  }
  else{
    pos = 90;
    myservo1.write(pos);
    myservo2.write(pos);
    myservo3.write(pos);
    myservo4.write(pos); 
  }
}

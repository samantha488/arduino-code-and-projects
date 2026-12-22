#include <SoftwareSerial.h>

SoftwareSerial bt(2,3);
void setup(){
  Serial.begin(9600);
  Serial.println("starting the module....");

  bt.begin(9600);
  Serial.print("bt module successfully initialised");

}
void loop(){
  if (Serial.available()){
    bt.write(Serial.read());
  }
  if (bt.available()){
    Serial.write(bt.read());
  }

}

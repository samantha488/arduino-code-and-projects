const int trigPin = 9;    //  the sound pulse pins
const int echoPin = 10;   // Pin that receives the echo

void setup() {
  Serial.begin(9600);         // Start the Serial Monitor at 9600 baud
  pinMode(trigPin, OUTPUT);   // Trig sends a signal, so it is an OUTPUT
  pinMode(echoPin, INPUT);    // Echo listens for a signal, so it is an INPUT
}

void loop() {
  digitalWrite(trigPin, LOW);    // Make sure the trigger is off
  delayMicroseconds(2);          // Wait 2 microseconds
  digitalWrite(trigPin, HIGH);   // Send a pulse...
  delayMicroseconds(10);         // ...that lasts 10 microseconds
  digitalWrite(trigPin, LOW);    // Turn the trigger off again

  
  long duration = pulseIn(echoPin, HIGH, 30000);
  float distance = duration * 0.0343 / 2;

  delay(500);   
}

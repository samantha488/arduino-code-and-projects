char data = 0; // Variable to store received data

void setup() {
  Serial.begin(9600); // Set baud rate
  pinMode(13, OUTPUT); // LED pin
}

void loop() {
  if (Serial.available() > 0) { // If data is available
    data = Serial.read(); // Read incoming byte
    Serial.print(data); // Debug: print received value

    if (data == '1') {
      digitalWrite(13, HIGH); // LED ON
    } else if (data == '0') {
      digitalWrite(13, LOW);  // LED OFF
    }
  }
}

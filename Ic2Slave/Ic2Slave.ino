#include <Wire.h>

const int ledPin = 13; // Inbyggda LED:en

void setup() {
  pinMode(ledPin, OUTPUT);
  Wire.begin(0x08);           // Starta som slav på adress 0x08
  Wire.onReceive(receiveEvent); // Registrera funktion för inkommande data
}

void loop() {
  delay(100); // Vi gör ingenting i loopen, allt styrs av avbrott (interrupts)
}

// Körs när mastern skickar data
void receiveEvent(int howMany) {
  while (Wire.available()) {
    byte c = Wire.read(); // Läs inkommande byte
    
    if (c == 1) {
      digitalWrite(ledPin, HIGH); // Tänd LED om vi får en 1:a
    } else if (c == 0) {
      digitalWrite(ledPin, LOW);  // Släck LED om vi får en 0:a
    }
  }
}

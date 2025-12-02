/* ถ้าจะใช้ลบบรรทัดแรกและบรรทัดสุดท้ายนี้ออก
#include <Arduino.h>
int buttonState = 0;

void setup() {
  Serial.begin(115200);

  pinMode(D4, OUTPUT);          // LED
  pinMode(D3, INPUT_PULLUP);    // ปุ่ม (Active LOW)
}

void loop() {


  if (digitalRead(D3) == LOW) {           // ถ้ากดปุ่ม
    buttonState = !buttonState;        // LED ติด (Active LOW)
    Serial.println("Button Pressed - LED ON");
    digitalWrite(D4, HIGH); 
  } else {
    digitalWrite(D4, LOW);           // LED ดับ
    Serial.println("Button Released - LED OFF");
  }

  delay(200);   // กันเด้ง (Debounce)
}
*/
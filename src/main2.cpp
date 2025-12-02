/*ถ้าจะใช้ลบบรรทัดแรกและบรรทัดสุดท้ายนี้ออก
#include <Arduino.h>

void setup() {
  Serial.begin(115200);

  pinMode(D4, OUTPUT);
  pinMode(D3, OUTPUT);
}

void loop() {
  // Blink (Active LOW)
  digitalWrite(D4, LOW);   // ติด

  digitalWrite(D3, HIGH);  // ดับ
  delay(5000);

  digitalWrite(D4, HIGH);  // ดับ
  digitalWrite(D3, LOW);   // ติด
  delay(5000);
}
*/

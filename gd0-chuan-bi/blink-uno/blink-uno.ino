// Blink trên Arduino Uno (Bài 6.1): bật LED 1 giây, tắt 1 giây, lặp lại mãi
// Board: Arduino Uno (Tools > Board > Arduino AVR Boards > Arduino Uno)
// LED_BUILTIN trên Uno là chân 13 (đèn "L" trên bo).
// Muốn nháy LED ngoài nối chân 8: đổi LED_PIN thành 8.

const int LED_PIN = LED_BUILTIN;

void setup() {
  pinMode(LED_PIN, OUTPUT);   // khai báo chân LED là ngõ ra
  Serial.begin(115200);       // mở cổng Serial để gửi chữ lên máy tính
}

void loop() {
  digitalWrite(LED_PIN, HIGH);   // bật LED (xuất mức cao)
  Serial.println("LED bat");
  delay(1000);                   // chờ 1000 ms = 1 giây
  digitalWrite(LED_PIN, LOW);    // tắt LED (xuất mức thấp)
  Serial.println("LED tat");
  delay(1000);
}

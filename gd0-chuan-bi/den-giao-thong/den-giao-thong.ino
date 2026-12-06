// Đèn giao thông trên Arduino Uno (Bài 6.5)
// Đỏ chân 8, vàng chân 9, xanh chân 10 (mỗi LED một điện trở 220 ohm xuống GND).
// Chu kỳ: đỏ 3 giây -> xanh 3 giây -> vàng 1 giây -> lặp lại.
// Làm trên Wokwi trước, chạy đúng rồi mới lắp thật.

const int LED_DO = 8;
const int LED_VANG = 9;
const int LED_XANH = 10;

void sang(int chan, int ms) {
  digitalWrite(chan, HIGH);
  delay(ms);
  digitalWrite(chan, LOW);
}

void setup() {
  pinMode(LED_DO, OUTPUT);
  pinMode(LED_VANG, OUTPUT);
  pinMode(LED_XANH, OUTPUT);
}

void loop() {
  sang(LED_DO, 3000);     // đỏ 3 giây
  sang(LED_XANH, 3000);   // xanh 3 giây
  sang(LED_VANG, 1000);   // vàng 1 giây
}

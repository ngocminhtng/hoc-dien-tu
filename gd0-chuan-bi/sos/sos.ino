// SOS trên Arduino Uno (Bài 6.2): ... --- ...
// Chấm sáng 200 ms, gạch sáng 600 ms, nghỉ giữa các ký hiệu 200 ms,
// nghỉ 2 giây rồi lặp lại.
// LED_PIN = LED_BUILTIN (đèn "L", chân 13). Muốn dùng LED ngoài: đổi thành 8.

const int LED_PIN = LED_BUILTIN;

const int DOT_MS = 200;     // thời gian sáng của một chấm
const int DASH_MS = 600;    // thời gian sáng của một gạch
const int GAP_MS = 200;     // nghỉ giữa các ký hiệu
const int REPEAT_MS = 2000; // nghỉ trước khi lặp lại

void blinkFor(int onMs) {
  digitalWrite(LED_PIN, HIGH);
  delay(onMs);
  digitalWrite(LED_PIN, LOW);
  delay(GAP_MS);
}

void setup() {
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  for (int i = 0; i < 3; i++) blinkFor(DOT_MS);    // S: ba chấm
  for (int i = 0; i < 3; i++) blinkFor(DASH_MS);   // O: ba gạch
  for (int i = 0; i < 3; i++) blinkFor(DOT_MS);    // S: ba chấm
  delay(REPEAT_MS);
}

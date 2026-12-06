// Blink trên ESP32 DevKit (Bài 6.4): bật LED 1 giây, tắt 1 giây
// Board: ESP32 Dev Module. Tốc độ Serial Monitor: 115200.
// ESP32 không có sẵn LED_BUILTIN trong mọi bản board, nên ghi số chân ra:
// đèn xanh trên ESP32 DevKit nằm ở GPIO2.
// Khi nạp: thấy "Connecting...." thì giữ nút BOOT đến khi chạy phần trăm.

const int LED_PIN = 2;

void setup() {
  pinMode(LED_PIN, OUTPUT);
  Serial.begin(115200);
}

void loop() {
  digitalWrite(LED_PIN, HIGH);
  Serial.println("LED bat");
  delay(1000);
  digitalWrite(LED_PIN, LOW);
  Serial.println("LED tat");
  delay(1000);
}

#mục tiêu
tự thiết kế, lắp ráp và vận hành một thiết bị điện tử thông minh hoàn chỉnh theo chuỗi cảm biến → vi điều khiển → kết nối mạng → AI chạy trên thiết bị. Phần lớn phần mềm (firmware) do AI viết; người học là người đặc tả, kiểm chứng và chịu trách nhiệm cho sản phẩm.
#Ba nguyên tắc xuyên suốt
##AI viết code, người hiểu mạch. AI sinh firmware rất nhanh nhưng không nhìn thấy mạch thật. Đấu sai chân, nhầm mức điện áp 3,3V/5V, nguồn yếu, nhiễu tín hiệu… chỉ người hiểu điện tử mới phát hiện được. Vì vậy 1/3 thời gian đầu dành cho nền tảng điện – điện tử.
##Mô phỏng trước, phần cứng sau. Dùng Falstad, Tinkercad Circuits, Wokwi để thử miễn phí, không sợ cháy linh kiện; sau đó mới lắp mạch thật. Kết quả mô phỏng có thể khác phần cứng thật, nên luôn kiểm tra lại trên bo mạch.
##Học qua dự án, quản lý như một dự án. Mỗi giai đoạn kết thúc bằng sản phẩm cụ thể, có tiêu chí đầu ra, minh chứng và mốc nghiệm thu; mã nguồn lưu trên Git, có nhật ký đo kiểm và bài học rút ra.
#8 giai đoạn
0. Chuẩn bị (file này)	7	2 tuần	An toàn · Bộ kit · Đồng hồ vạn năng · Cài phần mềm · Mô phỏng · Chương trình đầu tiên · Git & nhật ký --> Đã hoàn thành
1. Điện cơ bản	8	8 tuần	Điện áp – dòng – điện trở · Định luật Ohm · Công suất · Nối tiếp/song song · Chia áp · Kirchhoff · Tụ điện & mạch RC · Đo kiểm tổng hợp
2. Bán dẫn & số	6	4 tuần	Diode & LED · Transistor BJT · MOSFET · Op-amp so sánh · Cổng logic · Số nhị phân/hex
3. Arduino	10	8 tuần	Cấu trúc chương trình · Vào/ra số & pull-up · Nút nhấn chống dội · millis() · ADC · PWM · Serial · I2C & OLED · Cảm biến · Dự án trạm đo
4. Lập trình với AI	7	6 tuần	C cho nhúng · Git · Viết đặc tả · File CLAUDE.md · Quy trình AI viết – người kiểm chứng · Kiểm thử trên Wokwi · Review code AI
5. ESP32 & IoT	8	8 tuần	ESP32 khác Uno thế nào · WiFi · HTTP · MQTT · Dashboard · Cảnh báo Telegram · Ngủ sâu · OTA & bảo mật
6. TinyML	6	8 tuần	Học máy cơ bản · Thu thập dữ liệu · Edge Impulse · Huấn luyện & đánh giá · Triển khai lên bo · Tối ưu
7. PCB & sản phẩm	7	8 tuần	Sơ đồ nguyên lý KiCad · Footprint · Đi dây PCB · DRC & Gerber · Đặt sản xuất · Hàn & chạy thử · Hồ sơ sản phẩm

# Kiểm kê bộ kit – Giai đoạn 0 (Bài 2.1)

Kiểm kê theo bảng kiểm tra mua hàng (19 món).
Quy ước tình trạng: **đủ** / **thiếu** / **hỏng**. Ô "chưa kiểm" là món chưa được xác nhận khi lập file này – điền nốt khi đối chiếu với bộ kit thực tế.

| STT | Linh kiện / dụng cụ | SL | Tình trạng | Ghi chú |
|---|---|---|---|---|
| 1 | Arduino Uno R3 | 1 | đủ | Nhận cổng COM, nạp Blink được (Bài 6.1) |
| 2 | ESP32 DevKit 38 chân | 1 | đủ | Chip nạp **CP2102**, cần driver Silicon Labs; GPIO2 là LED xanh trên bo |
| 3 | Breadboard 830 lỗ | 2 | đủ | Đang dùng 1 tấm cho mạch LED |
| 4 | Dây cắm đực-đực 40 sợi | 1 bó | đủ | Đang dùng (quy ước: đỏ = nguồn, đen = GND) |
| 5 | Dây cắm đực-cái 40 sợi | 1 bó | khong su dung | |
| 6 | Bộ điện trở 600 con | 1 bộ | đủ | Đang dùng 220 Ω và 1 kΩ cho LED |
| 7 | Bộ LED 5mm 5 màu | 1 bộ | đủ | Đã dùng LED xanh lá |
| 8 | Nút nhấn 6x6mm | 1 gói | đủ | |
| 9 | Tụ hóa/tụ gốm các giá trị | vài loại | đủ | |
| 10 | Cảm biến DHT22 hoặc BME280 | 1 | chưa kiểm | Nếu là BME280: đọc chữ in trên chip để chắc không phải BMP280 (không đo độ ẩm) |
| 11 | Cảm biến ánh sáng | 1 | đủ | |
| 12 | Cảm biến PIR HC-SR501 | 1 | chưa kiểm | |
| 13 | OLED 0,96" I2C | 1 | đủ | |
| 14 | Module buzzer | 1 | chưa kiểm | |
| 15 | Module relay 1 kênh | 1 | chưa kiểm | |
| 16 | Đồng hồ vạn năng | 1 | đủ | DT9205A |
| 17 | Mỏ hàn chỉnh nhiệt | 1 | đủ | |
| 18 | Thiếc hàn 0.8mm | 1 cuộn | đủ | Nên chọn Sn63/Pb37, 0.8 mm, có lõi nhựa thông (flux) |
| 19 | Kìm cắt | 1 | đủ | |

## Phụ kiện bổ sung nên mua thêm (ngoài 19 món)

- Bùi nhùi lau mũi hàn (không dùng bọt biển cọ mạnh)
- Dây hút thiếc 3 mm hoặc dụng cụ hút thiếc
- Nhựa thông hộp nhỏ (tùy chọn, dùng để làm sạch mũi hàn và tráng thiếc dây)

## Ghi chú kỹ thuật đã xác nhận (Bài 2.5)

- Chip nạp của ESP32: **CP2102**.
- Cài driver CP210x nếu Device Manager không hiện cổng trong mục Ports (COM & LPT).
- Dây cáp USB phải là loại **có truyền dữ liệu**, không phải cáp chỉ sạc.

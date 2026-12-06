# Bảng đo – Giai đoạn 0 (Bài 3)

Điền số đo thực tế vào các ô trống. Cột "Chênh lệch" = |đo − danh định| / danh định × 100%.
Đồng hồ: DT9205A. Đo điện áp một chiều: chọn thang **DCV** (V⎓), que đỏ vào cổng VΩmA, que đen vào COM.

## Bài 3.1 – Đo 4 nguồn điện (tiêu chí đạt: chênh lệch ≤ 10%)

| Nguồn | Danh định | Thang chọn | Giá trị đo | Chênh lệch | Đạt ≤ 10%? |
|---|---|---|---|---|---|
| Pin AA | 1,5 V | 2 V | | | |
| Pin 9V | 9 V | 20 V | | | |
| Chân 5V – GND của Uno (cắm USB) | 5 V | 20 V | | | |
| Chân 3V3 – GND của ESP32 (cắm USB) | 3,3 V | 20 V | | | |

Gợi ý chọn thang: chọn thang nhỏ nhất vẫn lớn hơn giá trị cần đo (ví dụ 5 V → thang 20 V). Pin cũ có thể đo thấp hơn 1,5 V.

## Bài 3.2 – Đo 5 điện trở (đã đọc mã màu ở Bài 2.2)

Gạt thang về **Ω**, đo điện trở khi **đã rút khỏi mạch**. Sai số lấy từ vạch cuối: vàng kim ±5%, nâu ±1%.

| STT | Các vạch màu (theo thứ tự) | Giá trị dự đoán | Giá trị đo | Trong sai số? |
|---|---|---|---|---|
| 1 | | | | |
| 2 | | | | |
| 3 | | | | |
| 4 | | | | |
| 5 | | | | |

## Bài 3.3 – Thông mạch

| Mục kiểm tra | Kết quả (bíp / không bíp) |
|---|---|
| Dây cắm số 1 | |
| Dây cắm số 2 | |
| Dây cắm số 3 | |
| Đường nguồn (+) của breadboard có bị ngắt ở giữa không? | |
| Đường nguồn (−) của breadboard có bị ngắt ở giữa không? | |

Lưu ý với DT9205A: bật nút gạt về biểu tượng **diode/loa**. Với dây dẫn tốt đồng hồ kêu bíp. Với điện trở thì thường không bíp vì điện trở lớn hơn ngưỡng kêu của đồng hồ, đây là bình thường.

## Bài 3.4 – Đo LED bằng thang diode (chiều thuận: que đỏ vào chân dài/anode)

| Màu LED | Số hiển thị (V) | Nhận xét |
|---|---|---|
| Đỏ | | |
| Xanh lá | | |
| Xanh dương | | |
| Trắng | | |

Màu có điện áp thuận cao nhất: ………

Tham khảo để so sánh: LED đỏ khoảng 1,8–2,0 V; xanh lá khoảng 2,0–2,2 V; xanh dương và trắng khoảng 3,0–3,3 V.

## Kết luận Giai đoạn 0 (điền sau khi đo)

- [ ] 4 nguồn điện đều chênh lệch ≤ 10%
- [ ] 5 điện trở đo nằm trong sai số vạch cuối
- [ ] Đã kiểm chứng sơ đồ breadboard bằng chế độ thông mạch

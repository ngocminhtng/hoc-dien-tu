# Hướng dẫn dùng Git cho người mới (Windows)

Tài liệu này tổng hợp các bước và lệnh Git bạn dùng hằng ngày, kèm giải thích từng lệnh và các lỗi đã gặp.
Gõ lệnh trong **Command Prompt** (hoặc Terminal trong VS Code, **Ctrl+`**), tại thư mục của dự án.

## 1. Khái niệm cần nhớ

| Khái niệm | Giải thích ngắn |
|---|---|
| **Repository (kho)** | Thư mục dự án được Git theo dõi. Lịch sử nằm trong thư mục ẩn `.git` |
| **Commit** | Một "bản chụp" các thay đổi kèm lời mô tả. Có thể quay về bất kỳ commit nào |
| **Working directory** | Các file bạn đang sửa trên máy |
| **Staging area** | Khu vực "chờ" – nơi bạn chọn những thay đổi nào sẽ vào commit tiếp theo |
| **Remote / origin** | Bản kho trên GitHub. `origin` là tên gọi mặc định của địa chỉ đó |
| **Branch (nhánh)** | Một dòng lịch sử. Nhánh chính tên là `main` |

Luồng làm việc luôn là: **sửa file → `git add` (chọn) → `git commit` (chụp) → `git push` (gửi lên GitHub)**.

## 2. Thiết lập một lần duy nhất trên máy

```
git --version
git config --global user.name "Ten cua ban"
git config --global user.email "email@cua-ban.com"
git config --global init.defaultBranch main
```

- `git --version`: kiểm tra Git đã cài chưa. Hiện số phiên bản là được.
- `git config --global user.name ...`: khai báo tên sẽ ghi vào mỗi commit.
- `git config --global user.email ...`: khai báo email (nên dùng email đã đăng ký GitHub).
- `init.defaultBranch main`: từ nay kho mới tạo sẽ có nhánh chính tên `main`.

Kiểm tra lại cấu hình: `git config --list`.

## 3. Tạo kho mới và đưa lên GitHub (làm một lần cho mỗi dự án)

**Bước 3.1. Trên GitHub:** bấm **New repository**, đặt tên (ví dụ `hoc-dien-tu`), chọn **Private**.
**Không tích** "Add a README", ".gitignore" hay "license" để kho hoàn toàn trống. Nếu tích, GitHub tự tạo sẵn một commit và bạn sẽ gặp lỗi `rejected` ở bước push.

**Bước 3.2. Trên máy:**

```
D:
cd D:\Project\hoc-dien-tu
git init
git remote add origin https://github.com/TEN-BAN/hoc-dien-tu.git
git add .
git commit -m "Khoi tao kho hoc dien tu"
git branch -M main
git push -u origin main
```

| Lệnh | Ý nghĩa |
|---|---|
| `D:` | Chuyển sang ổ D (Windows cần gõ riêng, `cd` không đổi ổ) |
| `cd đường\dẫn` | Vào thư mục dự án. Đường dẫn có dấu cách thì đặt trong ngoặc kép: `cd "D:\Thu muc"` |
| `git init` | Biến thư mục hiện tại thành kho Git (tạo thư mục ẩn `.git`) |
| `git remote add origin <link>` | Gắn địa chỉ GitHub vào kho và đặt tên là `origin` |
| `git add .` | Đưa **tất cả** thay đổi trong thư mục vào khu vực chờ. Dấu `.` nghĩa là "thư mục hiện tại" |
| `git commit -m "..."` | Chụp commit với lời mô tả trong ngoặc kép |
| `git branch -M main` | Đổi tên nhánh hiện tại thành `main` (chữ thường) |
| `git push -u origin main` | Gửi nhánh `main` lên GitHub. `-u` ghi nhớ để lần sau chỉ cần gõ `git push` |

Lần push đầu tiên trình duyệt sẽ mở trang đăng nhập GitHub – bấm xác nhận.

## 4. Quy trình hằng ngày

```
git status
git add .
git commit -m "Mo ta ngan thay doi"
git push
```

| Lệnh | Ý nghĩa |
|---|---|
| `git status` | Xem file nào đã sửa, file nào đang chờ commit. **Nên gõ trước mọi lệnh khác** |
| `git add .` | Đưa mọi thay đổi vào khu vực chờ |
| `git add ten-file` | Chỉ đưa một file cụ thể (khi muốn commit từng phần) |
| `git commit -m "..."` | Chụp commit. Lời mô tả nên ngắn, nói rõ làm gì: `"Them bai SOS"` |
| `git push` | Gửi các commit mới lên GitHub |

Mẹo: commit thường xuyên với mỗi bài xong, đừng dồn nhiều ngày vào một commit. Giáo trình Giai đoạn 0 yêu cầu từ 5 commit trở lên.

## 5. Xem lịch sử và thay đổi

```
git log --oneline
git diff
git diff --staged
```

| Lệnh | Ý nghĩa |
|---|---|
| `git log --oneline` | Danh sách commit, mỗi commit một dòng (mã ngắn + mô tả). Thoát bằng phím `q` |
| `git diff` | Xem chi tiết dòng nào đã sửa nhưng chưa `add` |
| `git diff --staged` | Xem chi tiết các thay đổi đã `add`, sắp vào commit |

## 6. Lấy thay đổi từ GitHub về máy

```
git pull
```

`git pull` tải các commit mới từ GitHub về và gộp vào nhánh hiện tại. Dùng khi:
- bạn sửa file trực tiếp trên web GitHub,
- hoặc làm việc ở hai máy khác nhau.

Thói quen tốt: **`git pull` trước khi bắt đầu làm việc**, để không bị lỗi `rejected` khi push.

Muốn tải về một kho có sẵn: `git clone https://github.com/TEN-BAN/ten-kho.git`

## 7. Không đưa file rác lên Git: `.gitignore`

Tạo file tên `.gitignore` (có dấu chấm đầu, không có đuôi) ở thư mục gốc dự án, mỗi dòng một mẫu cần bỏ qua:

```
dist/
build/
__pycache__/
*.pyc
venv/
.env
```

- Thư mục kết thúc bằng `/` (như `build/`) nghĩa là bỏ qua cả thư mục.
- `*.pyc` nghĩa là bỏ qua mọi file có đuôi `.pyc`.
- `.env` thường chứa mật khẩu, khóa API – **không bao giờ** đưa lên GitHub.

Nếu lỡ `add` rồi mới thêm `.gitignore`, gỡ khỏi Git bằng: `git rm -r --cached ten-thu-muc` (chỉ gỡ khỏi Git, file trên máy vẫn còn).

## 8. Sửa nhầm

| Tình huống | Lệnh | Ghi chú |
|---|---|---|
| Lỡ `add` nhầm một file, chưa commit | `git restore --staged ten-file` | File vẫn còn, chỉ bỏ khỏi khu vực chờ |
| Viết sai lời mô tả của commit **vừa tạo, chưa push** | `git commit --amend -m "Loi mo ta moi"` | Chỉ dùng khi chưa `push` |
| Muốn bỏ các thay đổi chưa commit của một file | `git restore ten-file` | **Mất vĩnh viễn** các thay đổi đó, cân nhắc trước khi dùng |

Tuyệt đối tránh `git push --force` khi chưa hiểu rõ: lệnh này ghi đè lịch sử trên GitHub và có thể xóa mất công việc.

## 9. Lỗi thường gặp (đã gặp khi học)

| Thông báo | Nguyên nhân và cách xử lý |
|---|---|
| `warning: LF will be replaced by CRLF` | Chỉ là cảnh báo kiểu xuống dòng của Windows. **Bỏ qua**, không ảnh hưởng nội dung |
| `fatal: Main cannot be resolved to branch` | Gõ sai chữ hoa/thường. Git phân biệt hoa thường: dùng `main`, không phải `Main` |
| `! [rejected] main -> main (fetch first)` | GitHub có commit mà máy bạn chưa có (thường do lúc tạo kho đã tích README). Xem phần bên dưới |
| `fatal: not a git repository` | Bạn chưa ở trong thư mục dự án, hoặc chưa chạy `git init`. Kiểm tra bằng `cd` |
| `Author identity unknown` | Chưa khai báo `user.name` / `user.email` (xem mục 2) |

**Xử lý `rejected (fetch first)`:** mở trang GitHub của kho xem bên trong có gì.
Nếu chỉ có README hoặc `.gitignore` tự tạo, gộp lại rồi push:

```
git pull origin main --allow-unrelated-histories --no-rebase --no-edit
git push -u origin main
```

Nếu báo `CONFLICT`, mở file bị báo, xóa các dòng `<<<<<<<`, `=======`, `>>>>>>>` và giữ phần nội dung muốn có, rồi:

```
git add .
git commit --no-edit
git push -u origin main
```

Nếu màn hình chuyển sang trình soạn thảo vim, gõ `:wq` rồi nhấn Enter để thoát.

## 10. Lưu ý khi để kho trong OneDrive

OneDrive đồng bộ liên tục thư mục ẩn `.git` và thỉnh thoảng gây lỗi kho (báo file khóa, commit hỏng).
Nếu gặp lỗi lạ, chuyển thư mục dự án ra ngoài OneDrive, ví dụ `D:\Project\hoc-dien-tu`. Dữ liệu đã có bản sao trên GitHub.

## 11. Bảng nhớ nhanh

| Muốn làm gì | Lệnh |
|---|---|
| Xem trạng thái | `git status` |
| Chọn tất cả để commit | `git add .` |
| Chụp commit | `git commit -m "mo ta"` |
| Gửi lên GitHub | `git push` |
| Tải về từ GitHub | `git pull` |
| Xem lịch sử | `git log --oneline` |
| Xem thay đổi chi tiết | `git diff` |
| Sửa lời mô tả commit vừa tạo (chưa push) | `git commit --amend -m "..."` |

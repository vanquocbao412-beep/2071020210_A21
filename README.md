# FIT4003 – Bài tập A2.1
## Chương trình thống kê tình hình sử dụng máy tính

### 1. Thông tin sinh viên
- **Họ và tên:** Nguyễn Văn Quốc Bảo
- **MSSV:** 2071020210
- **Môn học:** FIT4003
- **Bài tập:** A2.1

### 2. Giới thiệu
Chương trình được viết bằng ngôn ngữ C++, có chức năng đọc dữ liệu sử dụng máy tính từ file `sudung.txt`, kiểm tra tính hợp lệ của dữ liệu, phân loại máy tính và thống kê kết quả.

### 3. Thông số chương trình
Các giá trị được tính theo MSSV:
- S = 210
- H = 54
- K = 5

### 4. Chức năng chính
- Đọc dữ liệu từ file `sudung.txt`.
- Kiểm tra dữ liệu đầu vào hợp lệ hoặc không hợp lệ.
- Tính tổng số giờ sử dụng.
- Tính số giờ sử dụng trung bình.
- Tính tổng số lần lỗi.
- Xác định máy sử dụng nhiều nhất và ít nhất.
- Phân loại máy tính thành các nhóm:
  - Cần bảo trì.
  - Tải cao.
  - Ít dùng.
  - Bình thường.
- Xuất kết quả ra file `ketqua.txt`.

### 5. Cấu trúc thư mục
```text
FIT4003_A21/
│
├── main.cpp
├── sudung.txt
├── ketqua.txt
└── README.md
```

### 6. Hướng dẫn chạy chương trình

**Bước 1:** Mở thư mục dự án bằng Visual Studio Code.

**Bước 2:** Mở Terminal và biên dịch chương trình:

```bash
g++ -std=c++17 -Wall -mconsole main.cpp -o main.exe
```

**Bước 3:** Chạy chương trình:

```bash
.\main.exe
```

**Bước 4:** Nhập MSSV:

```text
2071020210
```

**Bước 5:** Kiểm tra kết quả trong Terminal và file `ketqua.txt`.

### 7. Kết quả kiểm thử

Với bộ dữ liệu kiểm thử đã sử dụng, chương trình cho kết quả:

| Nội dung | Kết quả |
|---|---:|
| Số dòng hợp lệ | 9 |
| Số dòng lỗi | 3 |
| Tổng giờ sử dụng | 245.40 |
| Trung bình giờ | 27.27 |
| Tổng số lần lỗi | 22 |
| Máy dùng nhiều nhất | M04 |
| Máy dùng ít nhất | M12 |
| Máy cần bảo trì | 2 |
| Máy tải cao | 0 |
| Máy ít dùng | 2 |
| Máy bình thường | 5 |

### 8. Công cụ sử dụng
- Ngôn ngữ lập trình: C++
- Trình soạn thảo: Visual Studio Code
- Trình biên dịch: MinGW / GCC
- Nền tảng quản lý mã nguồn: GitHub

### 9. Kết luận
Chương trình hoàn thành các chức năng đọc, kiểm tra, xử lý và thống kê dữ liệu theo yêu cầu bài tập A2.1. Kết quả được hiển thị trên Terminal và lưu vào file `ketqua.txt` để thuận tiện cho việc kiểm tra.

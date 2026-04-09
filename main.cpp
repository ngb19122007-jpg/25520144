#include <iostream>
#include "NgayThangNam.h"
using namespace std;

int main() {
    // Khởi tạo một đối tượng đại diện cho ngày hiện tại
    NgayThangNam ngayHienTai;

    // Gọi phương thức Nhap() để người dùng nhập dữ liệu từ bàn phím
    // Hàm này đã bao gồm logic kiểm tra tính hợp lệ của ngày/tháng/nam

    cout << "--- Nhap thong tin ngay thang nam ---\n";
    ngayHienTai.Nhap();

    // Hiển thị lại ngày người dùng vừa nhập để xác nhận

    cout << "\nNgay vua nhap: ";
    ngayHienTai.Xuat();

    // Tính toán ngày kế tiếp
    // Phương thức NgayThangNamTiepTheo() sẽ trả về một đối tượng mới chứa thông tin của ngày hôm sau
    NgayThangNam ngayMai = ngayHienTai.NgayThangNamTiepTheo();

    // Xuất kết quả ngày tiếp theo ra màn hình
    cout << "\nNgay tiep theo la: ";
    ngayMai.Xuat();

    cout << endl;
    return 0;
}

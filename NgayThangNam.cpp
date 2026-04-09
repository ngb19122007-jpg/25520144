#include <iostream>
#include "NgayThangNam.h"
using namespace std;
// Hàm kiểm tra năm nhuận
// Trả về True nếu là năm nhuận, False nếu ngược lại
bool NgayThangNam::LaNamNhuan(int n) {
    // Năm nhuận là năm chia hết cho 400 hoặc chia hết cho 4 nhưng không chia hết cho 100
    return (n % 400 == 0) || (n % 4 == 0 && n % 100 != 0);
}

// Hàm xác định số ngày tối đa trong một tháng của một năm cụ thể

int NgayThangNam::SoNgayTrongThang(int t, int n) {
    switch (t) {
        case 4: case 6: case 9: case 11: // Các tháng 4, 6, 9, 11 luôn có 30 ngày
            return 30;
        case 2:
            // Nếu là năm nhuận thì tháng 2 có 29 ngày, ngược lại có 28 ngày
            return LaNamNhuan(n) ? 29 : 28;
        default:
            return 31;// Các tháng còn lại 31 ngày
    }
}

// Hàm nhập dữ liệu từ bàn phím

void NgayThangNam::Nhap() {
    do {
        cout << "Nhap ngay, thang, nam: ";
        cin >> iNgay >> iThang >> iNam;
        // Kiểm tra tính hợp lệ: tháng 1-12, ngày không được vượt quá số ngày tối đa của tháng đó
        if (iThang < 1 || iThang > 12 || iNgay < 1 || iNgay > SoNgayTrongThang(iThang, iNam) || iNam < 1) {
            cout << "Du lieu khong hop le. Vui long nhap lai!\n";
        }
    } while (iThang < 1 || iThang > 12 || iNgay < 1 || iNgay > SoNgayTrongThang(iThang, iNam) || iNam < 1);
}

// Hàm xuất định dạng ngày/tháng/năm ra màn hình

void NgayThangNam::Xuat() {
    cout << iNgay << "/" << iThang << "/" << iNam;
}

// Hàm kiểm tra xem ngày hiện tại có phải ngày cuối cùng của tháng đó không
bool NgayThangNam::isCuoiThang() {
    return iNgay == SoNgayTrongThang(iThang, iNam);
}

// Hàm tính toán và trả về đối tượng ngày của ngày kế tiếp

NgayThangNam NgayThangNam::NgayThangNamTiepTheo() {
    NgayThangNam tiepTheo;
    // Khởi tạo ngày tiếp theo bằng giá trị ngày hiện tại
    tiepTheo.iNgay = iNgay;
    tiepTheo.iThang = iThang;
    tiepTheo.iNam = iNam;

    if (isCuoiThang()) { // Nếu là ngày cuối tháng
        tiepTheo.iNgay = 1; // Qua ngày 1
        tiepTheo.iThang++;  // Tăng tháng
        if (tiepTheo.iThang > 12) { // Nếu là cuối năm
            tiepTheo.iThang = 1;
            tiepTheo.iNam++;
        }
    } else {
        tiepTheo.iNgay++; // Không phải cuối tháng thì chỉ cần tăng 1 ngày
    }

    return tiepTheo; // Trả về kết quả là một đối tượng NgayThangNam mới
}

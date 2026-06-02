
#include "GiaoDich.h"

// Constructor mặc định
GiaoDich::GiaoDich() : maGD(""), ngayGD(""), donGia(0) {}

// Constructor có tham số
GiaoDich::GiaoDich(string maGD, string ngayGD, double donGia)
    : maGD(maGD), ngayGD(ngayGD), donGia(donGia) {}

// Destructor
GiaoDich::~GiaoDich() {}

// --- Getter ---
string GiaoDich::getMaGD() const { return maGD; }
string GiaoDich::getNgayGD() const { return ngayGD; }
double GiaoDich::getDonGia() const { return donGia; }

// Nhập thông tin cơ bản (lớp con sẽ gọi hàm này trước)
void GiaoDich::nhap() {
    cout << "  Nhap ma giao dich: ";
    cin >> maGD;
    cout << "  Nhap ngay giao dich (dd/mm/yyyy): ";
    cin >> ngayGD;
    cout << "  Nhap don gia (VND/m2): ";
    cin >> donGia;
}

// Xuất thông tin cơ bản
void GiaoDich::xuat() const {
    cout << left
         << setw(14) << maGD
         << setw(14) << ngayGD
         << setw(16) << fixed << setprecision(0) << donGia;
}

// Lấy tháng từ chuỗi ngày "dd/mm/yyyy"
int GiaoDich::layThang() const {
    if (ngayGD.length() < 7) return -1;
    // Tháng nằm ở vị trí 3-4 (index 3 và 4)
    return stoi(ngayGD.substr(3, 2));
}

// Lấy năm từ chuỗi ngày "dd/mm/yyyy"
int GiaoDich::layNam() const {
    if (ngayGD.length() < 10) return -1;
    // Năm nằm ở vị trí 6-9 (index 6, độ dài 4)
    return stoi(ngayGD.substr(6, 4));
}

#include "GiaoDichDat.h"

// Constructor mặc định
GiaoDichDat::GiaoDichDat() : GiaoDich(), loaiDat("B"), dienTich(0) {}

// Constructor có tham số
GiaoDichDat::GiaoDichDat(string maGD, string ngayGD, double donGia,
                         string loaiDat, double dienTich)
    : GiaoDich(maGD, ngayGD, donGia), loaiDat(loaiDat), dienTich(dienTich) {}

// Destructor
GiaoDichDat::~GiaoDichDat() {}

// --- Getter ---
string GiaoDichDat::getLoaiDat() const { return loaiDat; }
double GiaoDichDat::getDienTich() const { return dienTich; }

// Nhập thông tin giao dịch đất
void GiaoDichDat::nhap() {
    cout << "\n--- Nhap Giao Dich DAT ---\n";
    GiaoDich::nhap(); // Gọi nhap() của lớp cha
    cout << "  Nhap loai dat (A/B/C): ";
    cin >> loaiDat;
    cout << "  Nhap dien tich (m2): ";
    cin >> dienTich;
}

// Xuất thông tin giao dịch đất
void GiaoDichDat::xuat() const {
    cout << left << setw(6) << "[DAT] ";
    GiaoDich::xuat(); // Gọi xuat() của lớp cha
    cout << setw(10) << loaiDat
         << setw(10) << dienTich
         << setw(18) << fixed << setprecision(0) << thanhTien()
         << "\n";
}

// Tính thành tiền theo loại đất
// Loại A: x 1.5, Loại B/C: x 1.0
double GiaoDichDat::thanhTien() const {
    if (loaiDat == "A") {
        return dienTich * donGia * 1.5;
    }
    // Loại B hoặc C
    return dienTich * donGia;
}

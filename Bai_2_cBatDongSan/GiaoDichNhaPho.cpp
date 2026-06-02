
#include "GiaoDichNhaPho.h"

// Constructor mặc định
GiaoDichNhaPho::GiaoDichNhaPho() : GiaoDich(), loaiNha("thuong"), diaChi(""), dienTich(0) {}

// Constructor có tham số
GiaoDichNhaPho::GiaoDichNhaPho(string maGD, string ngayGD, double donGia,
                               string loaiNha, string diaChi, double dienTich)
    : GiaoDich(maGD, ngayGD, donGia),
      loaiNha(loaiNha), diaChi(diaChi), dienTich(dienTich) {}

// Destructor
GiaoDichNhaPho::~GiaoDichNhaPho() {}

// --- Getter ---
string GiaoDichNhaPho::getLoaiNha() const { return loaiNha; }
string GiaoDichNhaPho::getDiaChi() const { return diaChi; }
double GiaoDichNhaPho::getDienTich() const { return dienTich; }

// Nhập thông tin giao dịch nhà phố
void GiaoDichNhaPho::nhap() {
    cout << "\n--- Nhap Giao Dich NHA PHO ---\n";
    GiaoDich::nhap(); // Gọi nhap() của lớp cha

    cout << "  Nhap loai nha (cao cap / thuong): ";
    cin.ignore();
    getline(cin, loaiNha);

    cout << "  Nhap dia chi: ";
    getline(cin, diaChi);

    cout << "  Nhap dien tich (m2): ";
    cin >> dienTich;
}

// Xuất thông tin giao dịch nhà phố
void GiaoDichNhaPho::xuat() const {
    cout << left << setw(6) << "[NHA] ";
    GiaoDich::xuat(); // Gọi xuat() của lớp cha
    cout << setw(10) << loaiNha
         << setw(22) << diaChi
         << setw(10) << dienTich
         << setw(18) << fixed << setprecision(0) << thanhTien()
         << "\n";
}

// Tính thành tiền theo loại nhà
// Cao cấp: x 1.0, Thường: x 0.9
double GiaoDichNhaPho::thanhTien() const {
    if (loaiNha == "cao cap") {
        return dienTich * donGia;
    }
    // Nhà thường
    return dienTich * donGia * 0.9;
}

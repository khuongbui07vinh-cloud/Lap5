
#include "GiaoDichCanHo.h"

// Constructor mặc định
GiaoDichCanHo::GiaoDichCanHo() : GiaoDich(), maCan(""), viTriTang(1), dienTich(0) {}

// Constructor có tham số
GiaoDichCanHo::GiaoDichCanHo(string maGD, string ngayGD, double donGia,
                             string maCan, int viTriTang, double dienTich)
    : GiaoDich(maGD, ngayGD, donGia),
      maCan(maCan), viTriTang(viTriTang), dienTich(dienTich) {}

// Destructor
GiaoDichCanHo::~GiaoDichCanHo() {}

// --- Getter ---
string GiaoDichCanHo::getMaCan() const { return maCan; }
int GiaoDichCanHo::getViTriTang() const { return viTriTang; }
double GiaoDichCanHo::getDienTich() const { return dienTich; }

// Nhập thông tin giao dịch căn hộ
void GiaoDichCanHo::nhap() {
    cout << "\n--- Nhap Giao Dich CAN HO ---\n";
    GiaoDich::nhap(); // Gọi nhap() của lớp cha
    cout << "  Nhap ma can: ";
    cin >> maCan;
    cout << "  Nhap vi tri tang: ";
    cin >> viTriTang;
    cout << "  Nhap dien tich (m2): ";
    cin >> dienTich;
}

// Xuất thông tin giao dịch căn hộ
void GiaoDichCanHo::xuat() const {
    cout << left << setw(6) << "[CHO] ";
    GiaoDich::xuat(); // Gọi xuat() của lớp cha
    cout << setw(10) << maCan
         << setw(8)  << viTriTang
         << setw(10) << dienTich
         << setw(18) << fixed << setprecision(0) << thanhTien()
         << "\n";
}

// Tính thành tiền theo vị trí tầng
// Tầng 1: x 2.0, Tầng >= 15: x 1.2, Còn lại: x 1.0
double GiaoDichCanHo::thanhTien() const {
    if (viTriTang == 1) {
        return dienTich * donGia * 2.0;
    } else if (viTriTang >= 15) {
        return dienTich * donGia * 1.2;
    }
    return dienTich * donGia;
}

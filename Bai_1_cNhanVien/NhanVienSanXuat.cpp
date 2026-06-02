#include "NhanVienSanXuat.h"

NhanVienSanXuat::NhanVienSanXuat() : NhanVien() {
    luongCanBan = 0;
    soSanPham = 0;
}

NhanVienSanXuat::~NhanVienSanXuat() {}

void NhanVienSanXuat::nhap() {
    cout << "--- Nhap Thong Tin NV San Xuat ---" << endl;
    NhanVien::nhap();
    cout << "Nhap luong can ban: ";
    cin >> luongCanBan;
    cout << "Nhap so san pham: ";
    cin >> soSanPham;
}

void NhanVienSanXuat::xuat() const {
    NhanVien::xuat();
    cout << " | Luong CB: " << luongCanBan << " | So SP: " << soSanPham << endl;
}

double NhanVienSanXuat::tinhLuong() const {
    return luongCanBan + (soSanPham * 5000.0);
}
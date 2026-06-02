#include "NhanVienVanPhong.h"

NhanVienVanPhong::NhanVienVanPhong() : NhanVien() {
    soNgayLamViec = 0;
}

NhanVienVanPhong::~NhanVienVanPhong() {}

void NhanVienVanPhong::nhap() {
    cout << "--- Nhap Thong Tin NV Van Phong ---" << endl;
    NhanVien::nhap();
    cout << "Nhap so ngay lam viec: ";
    cin >> soNgayLamViec;
}

void NhanVienVanPhong::xuat() const {
    NhanVien::xuat();
    cout << " | So ngay lam: " << soNgayLamViec << endl;
}

double NhanVienVanPhong::tinhLuong() const {
    return soNgayLamViec * 100000.0;
}
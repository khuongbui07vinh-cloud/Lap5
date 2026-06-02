#include "KiemChungVien.h"

KiemChungVien::KiemChungVien() : soLoiPhatHien(0) {}

KiemChungVien::~KiemChungVien() {}

void KiemChungVien::nhap() {
    cout << "--- Nhap thong tin Kiem Chung Vien ---\n";
    NhanVien::nhap();
    cout << "Nhap so loi phat hien: ";
    cin >> soLoiPhatHien;
    cin.ignore();
}

void KiemChungVien::xuat() {
    NhanVien::xuat();
    cout << " | So loi: " << soLoiPhatHien 
         << " | Luong: " << (long long)tinhLuong() << " VND\n";
}

double KiemChungVien::tinhLuong() {
    return luongCoBan + soLoiPhatHien * 50000;
}

string KiemChungVien::loaiNhanVien() {
    return "Kiem Chung Vien";
}

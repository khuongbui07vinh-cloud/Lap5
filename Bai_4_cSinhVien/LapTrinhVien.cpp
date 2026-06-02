#include "LapTrinhVien.h"

LapTrinhVien::LapTrinhVien() : soGioOvertime(0) {}

LapTrinhVien::~LapTrinhVien() {}

void LapTrinhVien::nhap() {
    cout << "--- Nhap thong tin Lap Trinh Vien ---\n";
    NhanVien::nhap(); // Gọi lại hàm nhập của lớp cha
    cout << "Nhap so gio overtime: ";
    cin >> soGioOvertime;
    cin.ignore();
}

void LapTrinhVien::xuat() {
    NhanVien::xuat(); // Gọi lại hàm xuất của lớp cha
    cout << " | Overtime: " << soGioOvertime << "h"
         << " | Luong: " << (long long)tinhLuong() << " VND\n";
}

double LapTrinhVien::tinhLuong() {
    return luongCoBan + soGioOvertime * 200000;
}

string LapTrinhVien::loaiNhanVien() {
    return "Lap Trinh Vien";
}
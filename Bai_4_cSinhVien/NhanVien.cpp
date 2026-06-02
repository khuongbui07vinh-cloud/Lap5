#include "NhanVien.h"

NhanVien::NhanVien() : tuoi(0), luongCoBan(0.0) {}

NhanVien::~NhanVien() {}

void NhanVien::nhap() {
    cout << "Nhap ma nhan vien: ";
    getline(cin, maNV);
    cout << "Nhap ho ten: ";
    getline(cin, hoTen);
    cout << "Nhap tuoi: ";
    cin >> tuoi;
    cin.ignore(); 
    cout << "Nhap so dien thoai: ";
    getline(cin, soDienThoai);
    cout << "Nhap email: ";
    getline(cin, email);
    cout << "Nhap luong co ban: ";
    cin >> luongCoBan;
    cin.ignore();
}

void NhanVien::xuat() {
    cout << "Ma NV: " << maNV << " | Ho ten: " << hoTen 
         << " | Tuoi: " << tuoi << " | SDT: " << soDienThoai 
         << " | Email: " << email << " | Luong CB: " << luongCoBan;
}

string NhanVien::loaiNhanVien() {
    return "Nhan Vien Chung";
}

double NhanVien::getLuong() {
    // Gọi đến hàm tinhLuong() của lớp con tại runtime
    return tinhLuong(); 
}
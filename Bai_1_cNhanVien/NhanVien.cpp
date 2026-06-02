#include "NhanVien.h"

NhanVien::NhanVien() {
    hoTen = "";
    ngaySinh = "";
}

NhanVien::~NhanVien() {}

void NhanVien::nhap() {
    cin.ignore();
    cout << "Nhap ho ten: ";
    getline(cin, hoTen);
    cout << "Nhap ngay sinh (DD/MM/YYYY): ";
    getline(cin, ngaySinh);
}

void NhanVien::xuat() const {
    cout << "Ho ten: " << hoTen << " | Ngay sinh: " << ngaySinh;
}

string NhanVien::getNgaySinh() const {
    return ngaySinh;
}

string NhanVien::getHoTen() const {
    return hoTen;
}
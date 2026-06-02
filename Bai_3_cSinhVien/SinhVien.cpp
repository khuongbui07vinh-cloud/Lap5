#include "SinhVien.h"

SinhVien::SinhVien() : maSV(""), hoTen(""), diaChi(""), tongTinChi(0), diemTB(0.0) {}

SinhVien::SinhVien(string ma, string ten, string dc, int tc, float dtb)
    : maSV(ma), hoTen(ten), diaChi(dc), tongTinChi(tc), diemTB(dtb) {}

SinhVien::~SinhVien() {}

void SinhVien::nhap() {
    cout << "Nhap ma SV: ";
    cin >> maSV;
    cin.ignore(); 
    cout << "Nhap ho ten: ";
    getline(cin, hoTen);
    cout << "Nhap dia chi: ";
    getline(cin, diaChi);
    cout << "Nhap tong so tin chi: ";
    cin >> tongTinChi;
    cout << "Nhap diem trung binh: ";
    cin >> diemTB;
}

void SinhVien::xuat() {
    cout << "Ma SV: " << maSV << " | Ho ten: " << hoTen 
         << " | Dia chi: " << diaChi << " | Tin chi: " << tongTinChi 
         << " | Diem TB: " << diemTB;
}

float SinhVien::getDiemTB() const {
    return diemTB;
}

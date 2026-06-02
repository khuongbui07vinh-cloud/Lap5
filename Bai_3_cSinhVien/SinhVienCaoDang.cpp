#include "SinhVienCaoDang.h"

SinhVienCaoDang::SinhVienCaoDang() : SinhVien(), diemThiTotNghiep(0.0) {}

SinhVienCaoDang::SinhVienCaoDang(string ma, string ten, string dc, int tc, float dtb, float diemThi)
    : SinhVien(ma, ten, dc, tc, dtb), diemThiTotNghiep(diemThi) {}

SinhVienCaoDang::~SinhVienCaoDang() {}

void SinhVienCaoDang::nhap() {
    SinhVien::nhap(); // Gọi hàm nhập của lớp cha để nhập các thông tin chung
    cout << "Nhap diem thi tot nghiep: ";
    cin >> diemThiTotNghiep;
}

void SinhVienCaoDang::xuat() {
    SinhVien::xuat();
    cout << " | Diem thi TN: " << diemThiTotNghiep << endl;
}

bool SinhVienCaoDang::duDieuKienTotNghiep() {
    return (tongTinChi >= 120 && diemTB >= 5.0 && diemThiTotNghiep >= 5.0);
}

string SinhVienCaoDang::loaiSinhVien() {
    return "Cao Dang";
}
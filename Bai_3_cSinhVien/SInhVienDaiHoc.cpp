#include "SinhVienDaiHoc.h"

SinhVienDaiHoc::SinhVienDaiHoc() : SinhVien(), tenLuanVan(""), diemLuanVan(0.0) {}

SinhVienDaiHoc::SinhVienDaiHoc(string ma, string ten, string dc, int tc, float dtb, string tenLV, float diemLV)
    : SinhVien(ma, ten, dc, tc, dtb), tenLuanVan(tenLV), diemLuanVan(diemLV) {}

SinhVienDaiHoc::~SinhVienDaiHoc() {}

void SinhVienDaiHoc::nhap() {
    SinhVien::nhap();
    cin.ignore(); 
    cout << "Nhap ten luan van: ";
    getline(cin, tenLuanVan);
    cout << "Nhap diem luan van: ";
    cin >> diemLuanVan;
}

void SinhVienDaiHoc::xuat() {
    SinhVien::xuat();
    cout << " | Luan van: " << tenLuanVan << " | Diem LV: " << diemLuanVan << endl;
}

bool SinhVienDaiHoc::duDieuKienTotNghiep() {
    return (tongTinChi >= 170 && diemTB >= 5.0 && diemLuanVan >= 5.0);
}

string SinhVienDaiHoc::loaiSinhVien() {
    return "Dai Hoc";
}

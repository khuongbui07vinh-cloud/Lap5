#pragma once
#include "SinhVien.h"

class SinhVienDaiHoc : public SinhVien {
private:
    string tenLuanVan;
    float diemLuanVan;

public:
    SinhVienDaiHoc();
    SinhVienDaiHoc(string ma, string ten, string dc, int tc, float dtb, string tenLV, float diemLV);
    ~SinhVienDaiHoc() override;

    void nhap() override;
    void xuat() override;
    bool duDieuKienTotNghiep() override;
    string loaiSinhVien() override;
};
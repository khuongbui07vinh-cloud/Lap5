#pragma once
#include "SinhVien.h"

class SinhVienCaoDang : public SinhVien {
private:
    float diemThiTotNghiep;

public:
    SinhVienCaoDang();
    SinhVienCaoDang(string ma, string ten, string dc, int tc, float dtb, float diemThi);
    ~SinhVienCaoDang() override;

    void nhap() override;
    void xuat() override;
    bool duDieuKienTotNghiep() override;
    string loaiSinhVien() override;
};
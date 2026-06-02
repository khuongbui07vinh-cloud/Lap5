#pragma once
#include "NhanVien.h"

class NhanVienSanXuat : public NhanVien {
private:
    double luongCanBan;
    int soSanPham;

public:
    NhanVienSanXuat();
    ~NhanVienSanXuat() override;

    void nhap() override;
    void xuat() const override;
    double tinhLuong() const override;
};
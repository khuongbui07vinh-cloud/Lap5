#pragma once
#include "NhanVien.h"

class NhanVienVanPhong : public NhanVien {
private:
    int soNgayLamViec;

public:
    NhanVienVanPhong();
    ~NhanVienVanPhong() override;

    void nhap() override;
    void xuat() const override;
    double tinhLuong() const override;
};
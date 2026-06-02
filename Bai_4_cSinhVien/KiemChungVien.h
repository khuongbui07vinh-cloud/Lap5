#pragma once
#include "NhanVien.h"

class KiemChungVien : public NhanVien {
private:
    int soLoiPhatHien;

public:
    KiemChungVien();
    ~KiemChungVien();

    void nhap() override;
    void xuat() override;
    double tinhLuong() override;
    string loaiNhanVien() override;
};
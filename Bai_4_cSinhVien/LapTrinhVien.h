#pragma once
#include "NhanVien.h"

class LapTrinhVien : public NhanVien {
private:
    int soGioOvertime;

public:
    LapTrinhVien();
    ~LapTrinhVien();

    void nhap() override;
    void xuat() override;
    double tinhLuong() override;
    string loaiNhanVien() override;
};
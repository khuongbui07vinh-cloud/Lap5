
#ifndef GIAODICHCANHO_H
#define GIAODICHCANHO_H

#include "GiaoDich.h"

class GiaoDichCanHo : public GiaoDich {
private:
    string maCan;    // Mã căn hộ
    int viTriTang;   // Vị trí tầng
    double dienTich; // Diện tích (m²)

public:
    // Constructor & Destructor
    GiaoDichCanHo();
    GiaoDichCanHo(string maGD, string ngayGD, double donGia,
                  string maCan, int viTriTang, double dienTich);
    ~GiaoDichCanHo();

    // Getter
    string getMaCan() const;
    int getViTriTang() const;
    double getDienTich() const;

    // Override các hàm ảo từ lớp cha
    void nhap() override;
    void xuat() const override;
    double thanhTien() const override;
};

#endif

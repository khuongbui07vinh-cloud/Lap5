
#ifndef GIAODICHDAT_H
#define GIAODICHDAT_H

#include "GiaoDich.h"

class GiaoDichDat : public GiaoDich {
private:
    string loaiDat;  // Loại đất: "A", "B", "C"
    double dienTich; // Diện tích (m²)

public:
    // Constructor & Destructor
    GiaoDichDat();
    GiaoDichDat(string maGD, string ngayGD, double donGia,
                string loaiDat, double dienTich);
    ~GiaoDichDat();

    // Getter
    string getLoaiDat() const;
    double getDienTich() const;

    // Override các hàm ảo từ lớp cha
    void nhap() override;
    void xuat() const override;
    double thanhTien() const override;
};

#endif

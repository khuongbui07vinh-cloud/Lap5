
#ifndef GIAODICHNHAPHO_H
#define GIAODICHNHAPHO_H

#include "GiaoDich.h"

class GiaoDichNhaPho : public GiaoDich {
private:
    string loaiNha;  // Loại nhà: "cao cap" hoặc "thuong"
    string diaChi;   // Địa chỉ nhà phố
    double dienTich; // Diện tích (m²)

public:
    // Constructor & Destructor
    GiaoDichNhaPho();
    GiaoDichNhaPho(string maGD, string ngayGD, double donGia,
                   string loaiNha, string diaChi, double dienTich);
    ~GiaoDichNhaPho();

    // Getter
    string getLoaiNha() const;
    string getDiaChi() const;
    double getDienTich() const;

    // Override các hàm ảo từ lớp cha
    void nhap() override;
    void xuat() const override;
    double thanhTien() const override;
};

#endif

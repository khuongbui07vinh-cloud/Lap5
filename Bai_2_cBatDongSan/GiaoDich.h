
#ifndef GIAODICH_H
#define GIAODICH_H

#include <string>
#include <iostream>
#include <iomanip>

using namespace std;

class GiaoDich {
protected:
    string maGD;      // Mã giao dịch
    string ngayGD;    // Ngày giao dịch (định dạng dd/mm/yyyy)
    double donGia;    // Đơn giá (VNĐ/m²)

public:
    // Constructor & Destructor
    GiaoDich();
    GiaoDich(string maGD, string ngayGD, double donGia);
    virtual ~GiaoDich(); // Virtual destructor - quan trọng khi dùng đa hình

    // Getter
    string getMaGD() const;
    string getNgayGD() const;
    double getDonGia() const;

    // Các hàm ảo (virtual) - lớp con bắt buộc override
    virtual void nhap();
    virtual void xuat() const;
    virtual double thanhTien() const = 0; // Hàm thuần ảo (pure virtual)

    // Hàm tiện ích: lấy tháng và năm từ ngayGD
    int layThang() const;
    int layNam() const;
};

#endif

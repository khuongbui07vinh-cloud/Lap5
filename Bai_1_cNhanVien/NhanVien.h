#pragma once
#include <iostream>
#include <string>

using namespace std;

class NhanVien {
protected:
    string hoTen;
    string ngaySinh;

public:
    NhanVien();
    virtual ~NhanVien();

    virtual void nhap();
    virtual void xuat() const;
    virtual double tinhLuong() const = 0; // Hàm ảo thuần túy

    string getNgaySinh() const;
    string getHoTen() const;
};
#pragma once
#include <iostream>
#include <string>

using namespace std;

class NhanVien {
protected:
    string maNV;
    string hoTen;
    int tuoi;
    string soDienThoai;
    string email;
    double luongCoBan;

public:
    NhanVien();
    virtual ~NhanVien(); // Virtual destructor rất quan trọng trong đa hình

    virtual void nhap();
    virtual void xuat();
    
    // Hàm thuần ảo (pure virtual) -> Biến NhanVien thành Abstract Class
    virtual double tinhLuong() = 0; 
    
    virtual string loaiNhanVien();
    double getLuong(); 
};
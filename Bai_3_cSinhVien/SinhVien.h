#pragma once
#include <iostream>
#include <string>

using namespace std;

class SinhVien {
protected:
    string maSV;
    string hoTen;
    string diaChi;
    int tongTinChi;
    float diemTB;

public:
    // Constructor mặc định
    SinhVien();
    // Constructor có tham số
    SinhVien(string ma, string ten, string dc, int tc, float dtb);

    virtual ~SinhVien();

    
    virtual void nhap();
    virtual void xuat();
    virtual string loaiSinhVien() = 0; 
    
    
    virtual bool duDieuKienTotNghiep() = 0;

    // Getter
    float getDiemTB() const;
};

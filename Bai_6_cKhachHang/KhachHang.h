#pragma once
#include <string>
#include <fstream>
#include <iostream>

using namespace std;

class KhachHang {
protected:
    string tenKhachHang;
    int soLuongHang;
    double donGiaHang;
public:
    KhachHang();
    virtual ~KhachHang();
    
    virtual void nhap(ifstream& in);
    virtual void xuat(ofstream& out);
    virtual double tinhTien() = 0; 
};
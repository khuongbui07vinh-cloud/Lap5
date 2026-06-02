#pragma once
#include"KhachHang.h"
#include<bits/stdc++.h>
using namespace std;
class KhachHangB:public KhachHang{
    private:
    int soNamThanThiet;
    public:
    void nhap(ifstream& in)override;
    double tinhTien() override;
};
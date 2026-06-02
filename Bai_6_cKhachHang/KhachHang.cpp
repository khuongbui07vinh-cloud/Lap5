#include"KhachHang.h"
#include<bits/stdc++.h>
using namespace std;
KhachHang::KhachHang(){
    tenKhachHang="";
    soLuongHang=0;
    donGiaHang=0;
}
KhachHang::~KhachHang(){}
void KhachHang::nhap(ifstream& in){
    getline(in, tenKhachHang);
    in>>soLuongHang>>donGiaHang;
    in.ignore();
}
void KhachHang::xuat(ofstream& out){
    out<<tenKhachHang<<endl;
    out<<fixed<<setprecision(2)<<tinhTien()<<"\n";
}

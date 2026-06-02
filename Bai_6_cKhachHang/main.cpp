#include"KhachHangA.h"
#include"KhachHangB.h"
#include"KhachHangC.h"
#include<bits/stdc++.h>
using namespace std;
int main(){
    ifstream in("input.txt");
    ofstream out("output.txt");
    vector<KhachHang*> dsKhachHang;
    int n;
    in>>n;
    in.ignore();
    for(int i=0;i<n;i++){
        string loaiKhachHang;
        getline(in, loaiKhachHang);
        KhachHang* khachHang;
        if(loaiKhachHang=="A"){
            khachHang=new KhachHangA();
        }else if(loaiKhachHang=="B"){
            khachHang=new KhachHangB();
        }else if(loaiKhachHang=="C"){
            khachHang=new KhachHangC();
        }
        khachHang->nhap(in);
        dsKhachHang.push_back(khachHang);
    }
    for(KhachHang* kh:dsKhachHang){
        kh->xuat(out);
    }
    for(KhachHang* kh:dsKhachHang){
        delete kh;
    }
    return 0;
}
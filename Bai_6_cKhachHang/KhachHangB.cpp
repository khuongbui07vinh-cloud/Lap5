#include"KhachHangB.h"
void KhachHangB::nhap(ifstream& in){
    KhachHang::nhap(in);
    in>>soNamThanThiet;
}

    double KhachHangB::tinhTien(){//tinh tien cho khach than thiet
        double giaGoc=soLuongHang*donGiaHang;
        double vat=giaGoc*0.1;
        double phanTramKM=min(soNamThanThiet*0.05,0.5);
        return giaGoc*(1.0-phanTramKM)+vat;
    }
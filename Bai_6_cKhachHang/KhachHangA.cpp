#include"KhachHangA.h"
double KhachHangA::tinhTien(){
    double giaGoc=soLuongHang*donGiaHang;
    double vat=giaGoc*0.1;
    return giaGoc+vat;
}
#include"KhachHangC.h"
double KhachHangC::tinhTien(){
    double giaGoc=soLuongHang*donGiaHang;
    double vat=giaGoc*0.1;
   
    return giaGoc*0.5+vat;
}
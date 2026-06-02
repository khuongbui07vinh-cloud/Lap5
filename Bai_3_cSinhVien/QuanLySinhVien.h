#pragma once
#include "SinhVien.h"
#include "SinhVienCaoDang.h"
#include "SinhVienDaiHoc.h"
#include <vector>

class QuanLySinhVien {
private:
    vector<SinhVien*> dsSinhVien; 

public:
    QuanLySinhVien();
    ~QuanLySinhVien();
    void themSinhVien();
    void xuatDanhSach();
    void xuatDSDuDieuKien();
    void xuatDSKhongDuDieuKien();
    void svDaiHocDiemTBCaoNhat();
    void svCaoDangDiemTBCaoNhat();
    void thongKeKhongTotNghiep();
};
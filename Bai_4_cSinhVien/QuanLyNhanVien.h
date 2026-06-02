#pragma once
#include "NhanVien.h"
#include "LapTrinhVien.h"
#include "KiemChungVien.h"
#include <vector>

class QuanLyNhanVien {
private:
    vector<NhanVien*> danhSach;

public:
    QuanLyNhanVien();
    ~QuanLyNhanVien();

    void nhapNhanVien();
    void xuatDanhSach();
    double tinhLuongTrungBinh();
    void xuatNhanVienLuongThapHonTB();
    void timNhanVienLuongCaoNhat();
    void timNhanVienLuongThapNhat();
    void timLapTrinhVienLuongCaoNhat();
    void timKiemChungVienLuongThapNhat();
    
    void themDuLieuMau(); // Hàm hỗ trợ test nhanh
};
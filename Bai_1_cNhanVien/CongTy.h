#pragma once
#include "NhanVien.h"
#include "NhanVienSanXuat.h"
#include "NhanVienVanPhong.h"
#include <vector>

class CongTy {
private:
    vector<NhanVien*> danhSachNV;

public:
    CongTy();
    ~CongTy();

    void nhapNVSanXuat();
    void nhapNVVanPhong();
    void xuatDanhSach() const;
    void tinhLuongTungNhanVien() const;
    void tinhTongLuong() const;
    void timNVSanXuatLuongThapNhat() const;
    void timNVVanPhongLonTuoiNhat() const;
};
#include "CongTy.h"
#include <limits>

CongTy::CongTy() {}

CongTy::~CongTy() {
    for (NhanVien* nv : danhSachNV) {
        delete nv; // Giải phóng bộ nhớ
    }
    danhSachNV.clear();
}

void CongTy::nhapNVSanXuat() {
    NhanVien* nv = new NhanVienSanXuat();
    nv->nhap();
    danhSachNV.push_back(nv);
    cout << "Da them Nhan vien san xuat!" << endl;
}

void CongTy::nhapNVVanPhong() {
    NhanVien* nv = new NhanVienVanPhong();
    nv->nhap();
    danhSachNV.push_back(nv);
    cout << "Da them Nhan vien van phong!" << endl;
}

void CongTy::xuatDanhSach() const {
    if (danhSachNV.empty()) {
        cout << "Danh sach trong!" << endl;
        return;
    }
    cout << "\n=== DANH SACH NHAN VIEN ===" << endl;
    for (const NhanVien* nv : danhSachNV) {
        nv->xuat();
    }
}

void CongTy::tinhLuongTungNhanVien() const {
    if (danhSachNV.empty()) {
        cout << "Danh sach trong!" << endl;
        return;
    }
    cout << "\n=== LUONG TUNG NHAN VIEN ===" << endl;
    for (const NhanVien* nv : danhSachNV) {
        cout << "Nhan vien: " << nv->getHoTen() << " - Luong: " << nv->tinhLuong() << " VND" << endl;
    }
}

void CongTy::tinhTongLuong() const {
    double tongLuong = 0;
    for (const NhanVien* nv : danhSachNV) {
        tongLuong += nv->tinhLuong();
    }
    cout << "\nTong luong cong ty phai chi: " << (long long)tongLuong << " VND" << endl;
}

void CongTy::timNVSanXuatLuongThapNhat() const {
    double minLuong = numeric_limits<double>::max();
    NhanVien* nvMin = nullptr;

    for (NhanVien* nv : danhSachNV) {
        // Dùng dynamic_cast để kiểm tra xem con trỏ có thực sự là NVSanXuat không
        if (NhanVienSanXuat* nvsx = dynamic_cast<NhanVienSanXuat*>(nv)) {
            double luong = nvsx->tinhLuong();
            if (luong < minLuong) {
                minLuong = luong;
                nvMin = nvsx;
            }
        }
    }

    if (nvMin != nullptr) {
        cout << "\nNV San Xuat luong thap nhat la: " << endl;
        nvMin->xuat();
        cout << "Luong: " << minLuong << " VND" << endl;
    } else {
        cout << "\nKhong co nhan vien san xuat nao trong cong ty!" << endl;
    }
}

void CongTy::timNVVanPhongLonTuoiNhat() const {
    int minNamSinh = numeric_limits<int>::max();
    NhanVien* nvOldest = nullptr;

    for (NhanVien* nv : danhSachNV) {
        if (NhanVienVanPhong* nvvp = dynamic_cast<NhanVienVanPhong*>(nv)) {
            string ns = nvvp->getNgaySinh();
            // Giả định định dạng DD/MM/YYYY, cắt 4 ký tự cuối để lấy năm sinh
            if (ns.length() >= 4) {
                int namSinh = stoi(ns.substr(ns.length() - 4));
                if (namSinh < minNamSinh) { // Năm sinh càng nhỏ thì càng lớn tuổi
                    minNamSinh = namSinh;
                    nvOldest = nvvp;
                }
            }
        }
    }

    if (nvOldest != nullptr) {
        cout << "\nNV Van Phong lon tuoi nhat la: " << endl;
        nvOldest->xuat();
    } else {
        cout << "\nKhong co nhan vien van phong nao trong cong ty!" << endl;
    }
}
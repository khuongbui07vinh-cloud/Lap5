#include "QuanLyNhanVien.h"

QuanLyNhanVien::QuanLyNhanVien() {}

QuanLyNhanVien::~QuanLyNhanVien() {
    // Giải phóng bộ nhớ của các con trỏ
    for (NhanVien* nv : danhSach) {
        delete nv;
    }
    danhSach.clear();
}

void QuanLyNhanVien::nhapNhanVien() {
    int loai;
    cout << "\nChon loai nhan vien (1 - Lap Trinh Vien, 2 - Kiem Chung Vien): ";
    cin >> loai;
    cin.ignore();

    NhanVien* nv = nullptr;
    if (loai == 1) {
        nv = new LapTrinhVien();
    } else if (loai == 2) {
        nv = new KiemChungVien();
    } else {
        cout << "Lua chon khong hop le!\n";
        return;
    }

    nv->nhap();
    danhSach.push_back(nv);
    cout << "-> Them nhan vien thanh cong!\n";
}

void QuanLyNhanVien::xuatDanhSach() {
    if (danhSach.empty()) {
        cout << "Danh sach trong!\n";
        return;
    }
    cout << "\n=== DANH SACH NHAN VIEN ===\n";
    for (NhanVien* nv : danhSach) {
        cout << "[" << nv->loaiNhanVien() << "] ";
        nv->xuat();
    }
}

double QuanLyNhanVien::tinhLuongTrungBinh() {
    if (danhSach.empty()) return 0;
    double tong = 0;
    for (NhanVien* nv : danhSach) {
        tong += nv->getLuong();
    }
    return tong / danhSach.size();
}

void QuanLyNhanVien::xuatNhanVienLuongThapHonTB() {
    double tb = tinhLuongTrungBinh();
    cout << "\nLuong trung binh cong ty: " << (long long)tb << " VND\n";
    cout << "Cac nhan vien co luong thap hon trung binh:\n";
    bool found = false;
    for (NhanVien* nv : danhSach) {
        if (nv->getLuong() < tb) {
            cout << "[" << nv->loaiNhanVien() << "] ";
            nv->xuat();
            found = true;
        }
    }
    if (!found) cout << "Khong co nhan vien nao!\n";
}

void QuanLyNhanVien::timNhanVienLuongCaoNhat() {
    if (danhSach.empty()) return;
    double maxLuong = danhSach[0]->getLuong();
    for (NhanVien* nv : danhSach) {
        if (nv->getLuong() > maxLuong) maxLuong = nv->getLuong();
    }
    cout << "\nNhan vien co luong cao nhat (" << (long long)maxLuong << " VND):\n";
    for (NhanVien* nv : danhSach) {
        if (nv->getLuong() == maxLuong) {
            nv->xuat();
        }
    }
}

void QuanLyNhanVien::timNhanVienLuongThapNhat() {
    if (danhSach.empty()) return;
    double minLuong = danhSach[0]->getLuong();
    for (NhanVien* nv : danhSach) {
        if (nv->getLuong() < minLuong) minLuong = nv->getLuong();
    }
    cout << "\nNhan vien co luong thap nhat (" << (long long)minLuong << " VND):\n";
    for (NhanVien* nv : danhSach) {
        if (nv->getLuong() == minLuong) {
            nv->xuat();
        }
    }
}

void QuanLyNhanVien::timLapTrinhVienLuongCaoNhat() {
    double maxLuong = -1;
    for (NhanVien* nv : danhSach) {
        if (nv->loaiNhanVien() == "Lap Trinh Vien") {
            if (nv->getLuong() > maxLuong) maxLuong = nv->getLuong();
        }
    }
    
    if (maxLuong == -1) {
        cout << "\nKhong co Lap Trinh Vien trong danh sach!\n";
        return;
    }

    cout << "\nLap trinh vien luong cao nhat (" << (long long)maxLuong << " VND):\n";
    for (NhanVien* nv : danhSach) {
        if (nv->loaiNhanVien() == "Lap Trinh Vien" && nv->getLuong() == maxLuong) {
            nv->xuat();
        }
    }
}

void QuanLyNhanVien::timKiemChungVienLuongThapNhat() {
    double minLuong = -1;
    for (NhanVien* nv : danhSach) {
        if (nv->loaiNhanVien() == "Kiem Chung Vien") {
            if (minLuong == -1 || nv->getLuong() < minLuong) {
                minLuong = nv->getLuong();
            }
        }
    }

    if (minLuong == -1) {
        cout << "\nKhong co Kiem Chung Vien trong danh sach!\n";
        return;
    }

    cout << "\nKiem chung vien luong thap nhat (" << (long long)minLuong << " VND):\n";
    for (NhanVien* nv : danhSach) {
        if (nv->loaiNhanVien() == "Kiem Chung Vien" && nv->getLuong() == minLuong) {
            nv->xuat();
        }
    }
}

// Giả lập dữ liệu để test nhanh
void QuanLyNhanVien::themDuLieuMau() {
    NhanVien* dev1 = new LapTrinhVien();
    dev1->nhap(); // Do ko public cac bien, cach tot nhat la tao constructor co tham so, 
                  // nhung o day de don gian ta cho the hardcode bang cach mo file, nhung tam thoi bo qua de user nhap nhanh
}
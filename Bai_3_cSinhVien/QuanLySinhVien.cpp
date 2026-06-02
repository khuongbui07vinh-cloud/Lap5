#include "QuanLySinhVien.h"

QuanLySinhVien::QuanLySinhVien() {}

QuanLySinhVien::~QuanLySinhVien() {
    for (SinhVien* sv : dsSinhVien) {
        delete sv;
    }
    dsSinhVien.clear();
}


void QuanLySinhVien::themSinhVien() {
    int loai;
    cout << "Chon he (1: Cao dang, 2: Dai hoc): ";
    cin >> loai;

    SinhVien* sv = nullptr;
    if (loai == 1) {
        sv = new SinhVienCaoDang();
    } else if (loai == 2) {
        sv = new SinhVienDaiHoc();
    } else {
        cout << "Lua chon khong hop le!" << endl;
        return;
    }

    sv->nhap();
    dsSinhVien.push_back(sv);
    cout << "Them sinh vien thanh cong!\n";
}

void QuanLySinhVien::xuatDanhSach() {
    cout << "\n--- DANH SACH SINH VIEN ---\n";
    for (SinhVien* sv : dsSinhVien) {
        cout << "[" << sv->loaiSinhVien() << "] ";
        sv->xuat(); // Đa hình
    }
}

void QuanLySinhVien::xuatDSDuDieuKien() {
    cout << "\n--- DANH SACH DU DIEU KIEN TOT NGHIEP ---\n";
    for (SinhVien* sv : dsSinhVien) {
        if (sv->duDieuKienTotNghiep()) {
            cout << "[" << sv->loaiSinhVien() << "] ";
            sv->xuat();
        }
    }
}

void QuanLySinhVien::xuatDSKhongDuDieuKien() {
    cout << "\n--- DANH SACH KHONG DU DIEU KIEN TOT NGHIEP ---\n";
    for (SinhVien* sv : dsSinhVien) {
        if (!sv->duDieuKienTotNghiep()) {
            cout << "[" << sv->loaiSinhVien() << "] ";
            sv->xuat();
        }
    }
}

void QuanLySinhVien::svDaiHocDiemTBCaoNhat() {
    float maxDiem = -1.0;
    SinhVien* svMax = nullptr;

    for (SinhVien* sv : dsSinhVien) {
        // Kiểm tra xem sinh viên có phải là SV Đại Học không
        if (sv->loaiSinhVien() == "Dai Hoc") {
            if (sv->getDiemTB() > maxDiem) {
                maxDiem = sv->getDiemTB();
                svMax = sv;
            }
        }
    }

    if (svMax != nullptr) {
        cout << "\n--- SV DAI HOC DIEM TB CAO NHAT ---\n";
        svMax->xuat();
    } else {
        cout << "\nKhong co sinh vien dai hoc nao trong danh sach.\n";
    }
}

void QuanLySinhVien::svCaoDangDiemTBCaoNhat() {
    float maxDiem = -1.0;
    SinhVien* svMax = nullptr;

    for (SinhVien* sv : dsSinhVien) {
        if (sv->loaiSinhVien() == "Cao Dang") {
            if (sv->getDiemTB() > maxDiem) {
                maxDiem = sv->getDiemTB();
                svMax = sv;
            }
        }
    }

    if (svMax != nullptr) {
        cout << "\n--- SV CAO DANG DIEM TB CAO NHAT ---\n";
        svMax->xuat();
    } else {
        cout << "\nKhong co sinh vien cao dang nao trong danh sach.\n";
    }
}

void QuanLySinhVien::thongKeKhongTotNghiep() {
    int demCD = 0, demDH = 0;
    for (SinhVien* sv : dsSinhVien) {
        if (!sv->duDieuKienTotNghiep()) {
            if (sv->loaiSinhVien() == "Cao Dang") demCD++;
            else if (sv->loaiSinhVien() == "Dai Hoc") demDH++;
        }
    }
    cout << "\n--- THONG KE KHONG TOT NGHIEP ---\n";
    cout << "So sinh vien Cao Dang khong du dieu kien: " << demCD << endl;
    cout << "So sinh vien Dai Hoc khong du dieu kien: " << demDH << endl;
}
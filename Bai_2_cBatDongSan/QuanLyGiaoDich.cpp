
#include "QuanLyGiaoDich.h"
#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

// Constructor
QuanLyGiaoDich::QuanLyGiaoDich() {}

// Destructor: giải phóng toàn bộ bộ nhớ động trong vector
QuanLyGiaoDich::~QuanLyGiaoDich() {
    for (GiaoDich* gd : danhSach) {
        delete gd;
    }
    danhSach.clear();
}

// Thêm một giao dịch vào danh sách
void QuanLyGiaoDich::themGiaoDich(GiaoDich* gd) {
    danhSach.push_back(gd);
}

// Nhập giao dịch từ bàn phím
void QuanLyGiaoDich::nhapGiaoDich() {
    int loai;
    cout << "\nChon loai giao dich:\n";
    cout << "  1. Dat\n";
    cout << "  2. Nha Pho\n";
    cout << "  3. Can Ho Chung Cu\n";
    cout << "Lua chon: ";
    cin >> loai;

    GiaoDich* gd = nullptr;

    if (loai == 1) {
        gd = new GiaoDichDat();
    } else if (loai == 2) {
        gd = new GiaoDichNhaPho();
    } else if (loai == 3) {
        gd = new GiaoDichCanHo();
    } else {
        cout << "Lua chon khong hop le!\n";
        return;
    }

    gd->nhap(); // Đa hình: gọi đúng hàm nhap() của lớp con
    danhSach.push_back(gd);
    cout << ">> Da them giao dich thanh cong!\n";
}

// Xuất toàn bộ danh sách giao dịch
void QuanLyGiaoDich::xuatDanhSach() const {
    if (danhSach.empty()) {
        cout << "\n[!] Danh sach trong.\n";
        return;
    }

    cout << "\n========== DANH SACH GIAO DICH VAKALAND ==========\n";
    cout << left
         << setw(6)  << "Loai"
         << setw(14) << "Ma GD"
         << setw(14) << "Ngay GD"
         << setw(16) << "Don Gia"
         << "Chi tiet...\n";
    cout << string(80, '-') << "\n";

    // Đa hình: xuat() tự động gọi đúng hàm của từng lớp con
    for (const GiaoDich* gd : danhSach) {
        gd->xuat();
    }

    cout << string(80, '-') << "\n";
    cout << "Tong so giao dich: " << danhSach.size() << "\n";
}

// Đếm và thống kê từng loại giao dịch
void QuanLyGiaoDich::thongKe() const {
    int sooDat = 0, soNha = 0, soCanHo = 0;

    for (const GiaoDich* gd : danhSach) {
        // dynamic_cast để kiểm tra kiểu thực sự của đối tượng
        if (dynamic_cast<const GiaoDichDat*>(gd)) {
            sooDat++;
        } else if (dynamic_cast<const GiaoDichNhaPho*>(gd)) {
            soNha++;
        } else if (dynamic_cast<const GiaoDichCanHo*>(gd)) {
            soCanHo++;
        }
    }

    cout << "\n========== THONG KE SO LUONG GIAO DICH ==========\n";
    cout << "  Giao dich Dat:              " << sooDat    << " giao dich\n";
    cout << "  Giao dich Nha Pho:          " << soNha     << " giao dich\n";
    cout << "  Giao dich Can Ho Chung Cu:  " << soCanHo   << " giao dich\n";
    cout << "  Tong cong:                  " << danhSach.size() << " giao dich\n";
}

// Tính trung bình thành tiền của giao dịch căn hộ
void QuanLyGiaoDich::trungBinhCanHo() const {
    double tong = 0;
    int dem = 0;

    for (const GiaoDich* gd : danhSach) {
        const GiaoDichCanHo* canHo = dynamic_cast<const GiaoDichCanHo*>(gd);
        if (canHo) {
            tong += canHo->thanhTien(); // Đa hình: gọi thanhTien() của lớp CanHo
            dem++;
        }
    }

    cout << "\n========== TRUNG BINH THANH TIEN CAN HO ==========\n";
    if (dem == 0) {
        cout << "  Khong co giao dich can ho nao.\n";
    } else {
        cout << "  So luong can ho:  " << dem << "\n";
        cout << "  Tong thanh tien:  " << fixed << setprecision(0) << tong << " VND\n";
        cout << "  TRUNG BINH:       " << fixed << setprecision(0) << (tong / dem) << " VND\n";
    }
}

// Tìm giao dịch nhà phố có thành tiền cao nhất
void QuanLyGiaoDich::nhaPhoLonNhat() const {
    const GiaoDichNhaPho* maxNha = nullptr;

    for (const GiaoDich* gd : danhSach) {
        const GiaoDichNhaPho* nha = dynamic_cast<const GiaoDichNhaPho*>(gd);
        if (nha) {
            if (maxNha == nullptr || nha->thanhTien() > maxNha->thanhTien()) {
                maxNha = nha;
            }
        }
    }

    cout << "\n========== NHA PHO CO THANH TIEN CAO NHAT ==========\n";
    if (!maxNha) {
        cout << "  Khong co giao dich nha pho nao.\n";
    } else {
        maxNha->xuat(); // Đa hình: in đúng định dạng nhà phố
        cout << "  Thanh tien: " << fixed << setprecision(0) << maxNha->thanhTien() << " VND\n";
    }
}

// Xuất các giao dịch trong tháng 12 năm 2024
void QuanLyGiaoDich::giaoDichThang12Nam2024() const {
    cout << "\n========== GIAO DICH THANG 12/2024 ==========\n";

    int dem = 0;
    for (const GiaoDich* gd : danhSach) {
        // Dùng getter của lớp cha để lấy tháng và năm
        if (gd->layThang() == 12 && gd->layNam() == 2024) {
            gd->xuat(); // Đa hình: mỗi loại in đúng định dạng của mình
            dem++;
        }
    }

    if (dem == 0) {
        cout << "  Khong co giao dich nao trong thang 12/2024.\n";
    } else {
        cout << "Tong: " << dem << " giao dich trong thang 12/2024.\n";
    }
}

// Nạp dữ liệu mẫu để minh họa khi chạy demo
void QuanLyGiaoDich::nạpDuLieuMau() {
    // Dữ liệu mẫu Giao dịch Đất
    danhSach.push_back(new GiaoDichDat("GD001", "05/12/2024", 15000000, "A", 120.5));
    danhSach.push_back(new GiaoDichDat("GD002", "10/11/2024", 12000000, "B", 200.0));
    danhSach.push_back(new GiaoDichDat("GD003", "20/12/2024", 8000000,  "C", 350.0));

    // Dữ liệu mẫu Giao dịch Nhà phố
    danhSach.push_back(new GiaoDichNhaPho("GD004", "15/12/2024", 25000000, "cao cap", "123 Nguyen Hue Q1", 80.0));
    danhSach.push_back(new GiaoDichNhaPho("GD005", "01/10/2024", 18000000, "thuong",  "45 Le Loi Q3",      60.0));
    danhSach.push_back(new GiaoDichNhaPho("GD006", "22/12/2024", 30000000, "cao cap", "88 Dong Khoi Q1",   100.0));

    // Dữ liệu mẫu Giao dịch Căn hộ
    danhSach.push_back(new GiaoDichCanHo("GD007", "03/12/2024", 40000000, "A101",  1,  55.0));
    danhSach.push_back(new GiaoDichCanHo("GD008", "18/12/2024", 35000000, "B1502", 15, 70.0));
    danhSach.push_back(new GiaoDichCanHo("GD009", "25/11/2024", 38000000, "C0802", 8,  65.0));
    danhSach.push_back(new GiaoDichCanHo("GD010", "30/12/2024", 42000000, "D2001", 20, 90.0));

    cout << ">> Da nap " << danhSach.size() << " giao dich mau.\n";
}

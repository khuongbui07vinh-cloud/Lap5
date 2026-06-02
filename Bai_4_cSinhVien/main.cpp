#include "QuanLyNhanVien.h"

int main() {
    QuanLyNhanVien ql;
    int choice;

    do {
        cout << "\n================ MENU ================\n";
        cout << "1. Nhap nhan vien\n";
        cout << "2. Xuat danh sach nhan vien\n";
        cout << "3. Nhan vien luong duoi trung binh\n";
        cout << "4. Nhan vien luong cao nhat\n";
        cout << "5. Nhan vien luong thap nhat\n";
        cout << "6. Lap trinh vien luong cao nhat\n";
        cout << "7. Kiem chung vien luong thap nhat\n";
        cout << "0. Thoat\n";
        cout << "======================================\n";
        cout << "Nhap lua chon: ";
        cin >> choice;
        cin.ignore(); // Xóa bộ đệm sau khi nhập số

        switch (choice) {
            case 1: ql.nhapNhanVien(); break;
            case 2: ql.xuatDanhSach(); break;
            case 3: ql.xuatNhanVienLuongThapHonTB(); break;
            case 4: ql.timNhanVienLuongCaoNhat(); break;
            case 5: ql.timNhanVienLuongThapNhat(); break;
            case 6: ql.timLapTrinhVienLuongCaoNhat(); break;
            case 7: ql.timKiemChungVienLuongThapNhat(); break;
            case 0: cout << "Thoat chuong trinh...\n"; break;
            default: cout << "Lua chon khong hop le!\n";
        }
    } while (choice != 0);

    return 0;
}
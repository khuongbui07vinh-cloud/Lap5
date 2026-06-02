#include "QuanLySinhVien.h"
#include <iostream>

using namespace std;

int main() {
    QuanLySinhVien qlsv;

    int luaChon;
    do {
        cout << "\n================ MENU ================\n";
        cout << "1. Nhap sinh vien\n";
        cout << "2. Xuat danh sach sinh vien\n";
        cout << "3. Danh sach du dieu kien tot nghiep\n";
        cout << "4. Danh sach khong du dieu kien tot nghiep\n";
        cout << "5. Sinh vien dai hoc diem TB cao nhat\n";
        cout << "6. Sinh vien cao dang diem TB cao nhat\n";
        cout << "7. Thong ke so luong khong tot nghiep\n";
        cout << "8. Thoat\n";
        cout << "======================================\n";
        cout << "Nhap lua chon cua ban: ";
        cin >> luaChon;

        switch (luaChon) {
            case 1: qlsv.themSinhVien(); break;
            case 2: qlsv.xuatDanhSach(); break;
            case 3: qlsv.xuatDSDuDieuKien(); break;
            case 4: qlsv.xuatDSKhongDuDieuKien(); break;
            case 5: qlsv.svDaiHocDiemTBCaoNhat(); break;
            case 6: qlsv.svCaoDangDiemTBCaoNhat(); break;
            case 7: qlsv.thongKeKhongTotNghiep(); break;
            case 8: cout << "Ket thuc chuong trinh!\n"; break;
            default: cout << "Lua chon khong hop le. Vui long nhap lai!\n";
        }
    } while (luaChon != 8);

    return 0;
}
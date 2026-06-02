
#include <iostream>
#include <string>
#include "QuanLyGiaoDich.h"

using namespace std;

// In tiêu đề chương trình
void inTieuDe() {
    cout << "\n";
    cout << "  =============================================\n";
    cout << "     CONG TY BAT DONG SAN VAKALAND\n";
    cout << "       He thong quan ly giao dich\n";
    cout << "  =============================================\n";
}

// In menu chính
void inMenu() {
    cout << "\n  -------- MENU CHINH --------\n";
    cout << "  1. Nhap giao dich moi\n";
    cout << "  2. Xuat danh sach giao dich\n";
    cout << "  3. Thong ke so luong tung loai\n";
    cout << "  4. Trung binh thanh tien can ho\n";
    cout << "  5. Nha pho co thanh tien cao nhat\n";
    cout << "  6. Giao dich thang 12/2024\n";
    cout << "  7. Nap du lieu mau (demo)\n";
    cout << "  0. Thoat\n";
    cout << "  ----------------------------\n";
    cout << "  Lua chon: ";
}

int main() {
    QuanLyGiaoDich quanLy;
    int luaChon;

    inTieuDe();
    cout << "\n  [GHI CHU] Chon '7' de nap du lieu mau truoc khi dung.\n";

    do {
        inMenu();
        cin >> luaChon;

        switch (luaChon) {
            case 1:
                quanLy.nhapGiaoDich();
                break;

            case 2:
                quanLy.xuatDanhSach();
                break;

            case 3:
                quanLy.thongKe();
                break;

            case 4:
                quanLy.trungBinhCanHo();
                break;

            case 5:
                quanLy.nhaPhoLonNhat();
                break;

            case 6:
                quanLy.giaoDichThang12Nam2024();
                break;

            case 7:
                quanLy.nạpDuLieuMau();
                break;

            case 0:
                cout << "\n  Cam on da su dung VAKALAND. Tam biet!\n\n";
                break;

            default:
                cout << "\n  [!] Lua chon khong hop le. Vui long chon lai.\n";
        }

    } while (luaChon != 0);

    return 0;
    // Destructor ~QuanLyGiaoDich() tự động được gọi, giải phóng bộ nhớ
}

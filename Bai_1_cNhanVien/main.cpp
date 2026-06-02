#include "CongTy.h"

void hienThiMenu() {
    cout << "\n================= MENU =================\n";
    cout << "1. Nhap nhan vien san xuat\n";
    cout << "2. Nhap nhan vien van phong\n";
    cout << "3. Xuat danh sach nhan vien\n";
    cout << "4. Tinh luong tung nhan vien\n";
    cout << "5. Tong luong cong ty phai chi\n";
    cout << "6. Tim NV san xuat luong thap nhat\n";
    cout << "7. Tim NV van phong lon tuoi nhat\n";
    cout << "8. Thoat\n";
    cout << "========================================\n";
    cout << "Chon chuc nang (1-8): ";
}

int main() {
    CongTy congTy;
    int luaChon;

    do {
        hienThiMenu();
        cin >> luaChon;

        switch (luaChon) {
            case 1:
                congTy.nhapNVSanXuat();
                break;
            case 2:
                congTy.nhapNVVanPhong();
                break;
            case 3:
                congTy.xuatDanhSach();
                break;
            case 4:
                congTy.tinhLuongTungNhanVien();
                break;
            case 5:
                congTy.tinhTongLuong();
                break;
            case 6:
                congTy.timNVSanXuatLuongThapNhat();
                break;
            case 7:
                congTy.timNVVanPhongLonTuoiNhat();
                break;
            case 8:
                cout << "Ket thuc chuong trinh. Tam biet!" << endl;
                break;
            default:
                cout << "Lua chon khong hop le! Vui long chon lai." << endl;
        }
    } while (luaChon != 8);

    return 0;
}
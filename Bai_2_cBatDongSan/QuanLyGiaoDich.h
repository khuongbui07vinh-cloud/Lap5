
#ifndef QUANLYGIAODICH_H
#define QUANLYGIAODICH_H

#include <vector>
#include "GiaoDich.h"
#include "GiaoDichDat.h"
#include "GiaoDichNhaPho.h"
#include "GiaoDichCanHo.h"

class QuanLyGiaoDich {
private:
    // Dùng vector con trỏ lớp cha -> áp dụng đa hình
    vector<GiaoDich*> danhSach;

public:
    QuanLyGiaoDich();
    ~QuanLyGiaoDich(); // Giải phóng bộ nhớ động

    // Thêm giao dịch vào danh sách
    void themGiaoDich(GiaoDich* gd);

    // Nhập giao dịch từ bàn phím
    void nhapGiaoDich();

    // Xuất toàn bộ danh sách
    void xuatDanhSach() const;

    // Đếm số lượng từng loại giao dịch
    void thongKe() const;

    // Tính trung bình thành tiền của căn hộ
    void trungBinhCanHo() const;

    // Tìm nhà phố có thành tiền cao nhất
    void nhaPhoLonNhat() const;

    // Xuất giao dịch trong tháng 12 năm 2024
    void giaoDichThang12Nam2024() const;

    // Nạp dữ liệu mẫu để demo
    void nạpDuLieuMau();
};

#endif

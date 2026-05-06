#include <iostream>
#include "NgayThangNam.h"
using namespace std;

bool NgayThangNam::KiemTraNamNhuan() {
    return (iNam % 4 == 0 && iNam % 100 != 0) || (iNam % 400 == 0);
}

int NgayThangNam::SoNgayTrongThang() {
    int ngayTrongThang[] = { 0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
    if (iThang == 2 && KiemTraNamNhuan()) return 29;
    return ngayTrongThang[iThang];
}

void NgayThangNam::Nhap() {
    cout << "Nhap ngay: "; cin >> iNgay;
    cout << "Nhap thang: "; cin >> iThang;
    cout << "Nhap nam: "; cin >> iNam;
}

void NgayThangNam::Xuat() {
    cout << iNgay << "/" << iThang << "/" << iNam;
}

NgayThangNam NgayThangNam::NgayThangNamTiepTheo() {
    NgayThangNam next = *this;
    next.iNgay++;
    if (next.iNgay > next.SoNgayTrongThang()) {
        next.iNgay = 1;
        next.iThang++;
        if (next.iThang > 12) {
            next.iThang = 1;
            next.iNam++;
        }
    }
    return next;
}
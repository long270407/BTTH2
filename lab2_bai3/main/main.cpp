#include <iostream>
#include "SoPhuc.h"
using namespace std;

int main() {
    SoPhuc sp1, sp2, kq;

    cout << "Nhap so phuc A:\n";
    sp1.Nhap();
    cout << "Nhap so phuc B:\n";
    sp2.Nhap();

    cout << "\nSo phuc A: "; sp1.Xuat();
    cout << "\nSo phuc B: "; sp2.Xuat();

    kq = sp1.Tong(sp2); cout << "\nTong: "; kq.Xuat();
    kq = sp1.Hieu(sp2); cout << "\nHieu: "; kq.Xuat();
    kq = sp1.Tich(sp2); cout << "\nTich: "; kq.Xuat();
    kq = sp1.Thuong(sp2); cout << "\nThuong: "; kq.Xuat();
    cout << endl;

    return 0;
}
#include <iostream>
#include "NgayThangNam.h"
using namespace std;

int main() {
    NgayThangNam date, nextDate;

    date.Nhap();

    cout << "Ngay vua nhap: ";
    date.Xuat();
    cout << "\n";

    nextDate = date.NgayThangNamTiepTheo();
    cout << "Ngay tiep theo: ";
    nextDate.Xuat();
    cout << "\n";

    return 0;
}
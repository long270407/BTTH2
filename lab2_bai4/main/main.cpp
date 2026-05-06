#include <iostream>
#include "GioPhutGiay.h"
using namespace std;

int main() {
    GioPhutGiay time, nextTime;

    time.Nhap();

    cout << "Thoi gian hien tai: ";
    time.Xuat();
    cout << "\n";

    nextTime = time.TinhCongThemMotGiay();
    cout << "Thoi gian sau 1 giay: ";
    nextTime.Xuat();
    cout << "\n";

    return 0;
}
#include <iostream>
#include "GioPhutGiay.h"
using namespace std;

void GioPhutGiay::Nhap() {
    cout << "Nhap gio: "; cin >> iGio;
    cout << "Nhap phut: "; cin >> iPhut;
    cout << "Nhap giay: "; cin >> iGiay;
}

void GioPhutGiay::Xuat() {
    cout << iGio << "h:" << iPhut << "m:" << iGiay << "s";
}

GioPhutGiay GioPhutGiay::TinhCongThemMotGiay() {
    GioPhutGiay next = *this;
    next.iGiay++;
    if (next.iGiay >= 60) {
        next.iGiay = 0;
        next.iPhut++;
        if (next.iPhut >= 60) {
            next.iPhut = 0;
            next.iGio++;
            if (next.iGio >= 24) {
                next.iGio = 0;
            }
        }
    }
    return next;
}
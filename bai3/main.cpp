#include "SinhVien.h"
#include <iostream>
#include <vector>
#include <limits>

using namespace std;

int main() {
    vector<SinhVien*> danhSach;
    int luaChon;
    cout << " NHAP DANH SACH SINH VIEN \n";
    do {
        cout << "\nChon loai sinh vien can nhap:\n";
        cout << "1. Sinh vien Cao dang\n";
        cout << "2. Sinh vien Dai hoc\n";
        cout << "0. Ket thuc nhap\n";
        cout << "Lua chon: ";
        cin >> luaChon;

        if (luaChon == 1) {
            SinhVienCaoDang* sv = new SinhVienCaoDang();
            sv->nhap();
            danhSach.push_back(sv);
        } else if (luaChon == 2) {
            SinhVienDaiHoc* sv = new SinhVienDaiHoc();
            sv->nhap();
            danhSach.push_back(sv);
        }
    } while (luaChon != 0);

    cout << "\n DANH SACH TAT CA SINH VIEN \n";
    for (const auto& sv : danhSach) {
        sv->xuat();
    }

    cout << "\n SINH VIEN DU DIEU KIEN TOT NGHIEP \n";
    bool coDu = false;
    for (const auto& sv : danhSach) {
        if (sv->xetTotNghiep()) {
            sv->xuat();
            coDu = true;
        }
    }
    if (!coDu) cout << "Khong co sinh vien nao du dieu kien.\n";
    cout << "\n SINH VIEN KHONG DU DIEU KIEN TOT NGHIEP \n";
    bool coKhongDu = false;
    for (const auto& sv : danhSach) {
        if (!sv->xetTotNghiep()) {
            sv->xuat();
            coKhongDu = true;
        }
    }
    if (!coKhongDu) cout << "Khong co sinh vien nao khong du dieu kien.\n";

    SinhVienDaiHoc* svDHMax = nullptr;
    double maxDiemTB_DH = -1;
    for (const auto& sv : danhSach) {
        SinhVienDaiHoc* dh = dynamic_cast<SinhVienDaiHoc*>(sv);
        if (dh && dh->getDiemTB() > maxDiemTB_DH) {
            maxDiemTB_DH = dh->getDiemTB();
            svDHMax = dh;
        }
    }
    cout << "\n SINH VIEN DAI HOC CO DIEM TRUNG BINH CAO NHAT \n";
    if (svDHMax) {
        svDHMax->xuat();
    } else {
        cout << "Khong co sinh vien dai hoc nao.\n";
    }

    SinhVienCaoDang* svCDMax = nullptr;
    double maxDiemTB_CD = -1;
    for (const auto& sv : danhSach) {
        SinhVienCaoDang* cd = dynamic_cast<SinhVienCaoDang*>(sv);
        if (cd && cd->getDiemTB() > maxDiemTB_CD) {
            maxDiemTB_CD = cd->getDiemTB();
            svCDMax = cd;
        }
    }
    cout << "\n SINH VIEN CAO DANG CO DIEM TRUNG BINH CAO NHAT \n";
    if (svCDMax) {
        svCDMax->xuat();
    } else {
        cout << "Khong co sinh vien cao dang nao.\n";
    }

    int khongDu_CD = 0, khongDu_DH = 0;
    for (const auto& sv : danhSach) {
        if (!sv->xetTotNghiep()) {
            if (dynamic_cast<SinhVienCaoDang*>(sv)) khongDu_CD++;
            else if (dynamic_cast<SinhVienDaiHoc*>(sv)) khongDu_DH++;
        }
    }
    cout << "\n SO LUONG SINH VIEN KHONG DU DIEU KIEN TOT NGHIEP\n";
    cout << "Sinh vien Cao dang: " << khongDu_CD << endl;
    cout << "Sinh vien Dai hoc: " << khongDu_DH << endl;

    for (auto& sv : danhSach) {
        delete sv;
    }
    danhSach.clear();

    return 0;
}

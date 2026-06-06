#include "NhanVien.h"
#include <iostream>
#include <vector>
#include <iomanip>
#include <limits>

using namespace std;

int main() {
    vector<NhanVien*> dsNhanVien;
    int chon;
    cout << "NHAP DANH SACH NHAN VIEN " << endl;
    do {
        cout << "\nChon loai nhan vien:\n";
        cout << "1. Lap trinh vien\n";
        cout << "2. Kiem chung vien\n";
        cout << "0. Ket thuc nhap\n";
        cout << "Lua chon: ";
        cin >> chon;

        if (chon == 1) {
            LapTrinhVien* ltv = new LapTrinhVien();
            ltv->nhap();
            dsNhanVien.push_back(ltv);
        } else if (chon == 2) {
            KiemChungVien* kcv = new KiemChungVien();
            kcv->nhap();
            dsNhanVien.push_back(kcv);
        }
    } while (chon != 0);

    cout << "\n===== DANH SACH TAT CA NHAN VIEN =====" << endl;
    for (const auto& nv : dsNhanVien) {
        nv->xuat();
    }

    double tongLuong = 0;
    for (const auto& nv : dsNhanVien) {
        tongLuong += nv->tinhLuong();
    }
    double luongTB = (dsNhanVien.empty() ? 0 : tongLuong / dsNhanVien.size());
    cout << "\n===== NHAN VIEN CO LUONG THAP HON TRUNG BINH (" << fixed << setprecision(0) << luongTB << ") =====" << endl;
    bool co = false;
    for (const auto& nv : dsNhanVien) {
        if (nv->tinhLuong() < luongTB) {
            nv->xuat();
            co = true;
        }
    }
    if (!co) cout << "Khong co nhan vien nao.\n";
    NhanVien* maxNV = nullptr;
    double maxLuong = -1;
    for (const auto& nv : dsNhanVien) {
        double luong = nv->tinhLuong();
        if (luong > maxLuong) {
            maxLuong = luong;
            maxNV = nv;
        }
    }
    cout << "\n NHAN VIEN CO LUONG CAO NHAT " << endl;
    if (maxNV) maxNV->xuat();
    else cout << "Khong co nhan vien.\n";

    NhanVien* minNV = nullptr;
    double minLuong = 1e18;
    for (const auto& nv : dsNhanVien) {
        double luong = nv->tinhLuong();
        if (luong < minLuong) {
            minLuong = luong;
            minNV = nv;
        }
    }
    cout << "\n NHAN VIEN CO LUONG THAP NHAT " << endl;
    if (minNV) minNV->xuat();
    else cout << "Khong co nhan vien.\n";
    LapTrinhVien* maxLTV = nullptr;
    double maxLuongLTV = -1;
    for (const auto& nv : dsNhanVien) {
        LapTrinhVien* ltv = dynamic_cast<LapTrinhVien*>(nv);
        if (ltv) {
            double luong = ltv->tinhLuong();
            if (luong > maxLuongLTV) {
                maxLuongLTV = luong;
                maxLTV = ltv;
            }
        }
    }
    cout << "\n LAP TRINH VIEN CO LUONG CAO NHAT " << endl;
    if (maxLTV) maxLTV->xuat();
    else cout << "Khong co lap trinh vien.\n";
    KiemChungVien* minKCV = nullptr;
    double minLuongKCV = 1e18;
    for (const auto& nv : dsNhanVien) {
        KiemChungVien* kcv = dynamic_cast<KiemChungVien*>(nv);
        if (kcv) {
            double luong = kcv->tinhLuong();
            if (luong < minLuongKCV) {
                minLuongKCV = luong;
                minKCV = kcv;
            }
        }
    }
    cout << "\n KIEM CHUNG VIEN CO LUONG THAP NHAT " << endl;
    if (minKCV) minKCV->xuat();
    else cout << "Khong co kiem chung vien.\n";

    for (auto& nv : dsNhanVien) {
        delete nv;
    }
    dsNhanVien.clear();

    return 0;
}

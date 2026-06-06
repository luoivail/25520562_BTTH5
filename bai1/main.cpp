#include "NhanVien.h"
#include <iostream>
#include <vector>
#include <iomanip>

using namespace std;

int main() {
    vector<NhanVien*> dsNhanVien;

    int n;
    cout << "Nhap so luong nhan vien san xuat: ";
    cin >> n;
    for (int i = 0; i < n; ++i) {
        cout << "Nhap thong tin nhan vien san xuat thu " << i + 1 << ":\n";
        NhanVienSanXuat* nv = new NhanVienSanXuat();
        nv->nhap();
        dsNhanVien.push_back(nv);
    }

    cout << "\nNhap so luong nhan vien van phong: ";
    cin >> n;
    for (int i = 0; i < n; ++i) {
        cout << "Nhap thong tin nhan vien van phong thu " << i + 1 << ":\n";
        NhanVienVanPhong* nv = new NhanVienVanPhong();
        nv->nhap();
        dsNhanVien.push_back(nv);
    }

    for (const auto& nv : dsNhanVien) {
        nv->xuat();
    }

    double tongLuong = 0;
    for (const auto& nv : dsNhanVien) {
        tongLuong += nv->tinhLuong();
    }
    cout << "\nTong luong cong ty phai tra: " << fixed << setprecision(0) << tongLuong << " dong\n";

    NhanVienSanXuat* nvSXThapNhat = nullptr;
    double luongThapNhat = 1e18;
    for (const auto& nv : dsNhanVien) {
        NhanVienSanXuat* nvSX = dynamic_cast<NhanVienSanXuat*>(nv);
        if (nvSX) {
            double luong = nvSX->tinhLuong();
            if (luong < luongThapNhat) {
                luongThapNhat = luong;
                nvSXThapNhat = nvSX;
            }
        }
    }
    if (nvSXThapNhat) {
        cout << "\nNhan vien san xuat co luong thap nhat: " << nvSXThapNhat->getHoTen()
             << " voi luong " << luongThapNhat << " dong\n";
    } else {
        cout << "\nKhong co nhan vien san xuat nao!\n";
    }
    NhanVienVanPhong* nvVPCaoTuoiNhat = nullptr;
    string ngaySinhSomNhat = "99/99/9999";
    for (const auto& nv : dsNhanVien) {
        NhanVienVanPhong* nvVP = dynamic_cast<NhanVienVanPhong*>(nv);
        if (nvVP) {
            if (isOlder(nvVP->getNgaySinh(), ngaySinhSomNhat)) {
                ngaySinhSomNhat = nvVP->getNgaySinh();
                nvVPCaoTuoiNhat = nvVP;
            }
        }
    }
    if (nvVPCaoTuoiNhat) {
        cout << "Nhan vien van phong co tuoi cao nhat: " << nvVPCaoTuoiNhat->getHoTen()
             << " (ngay sinh " << nvVPCaoTuoiNhat->getNgaySinh() << ")\n";
    } else {
        cout << "Khong co nhan vien van phong nao!\n";
    }
    for (auto& nv : dsNhanVien) {
        delete nv;
    }
    dsNhanVien.clear();

    return 0;
}

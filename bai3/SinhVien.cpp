#include "SinhVien.h"
#include <iostream>
#include <iomanip>

using namespace std;

void SinhVienCaoDang::nhap() {
    cout << "  Nhap ma so sinh vien: ";
    cin.ignore();
    getline(cin, maSo);
    cout << "  Nhap ho ten: ";
    getline(cin, hoTen);
    cout << "  Nhap dia chi: ";
    getline(cin, diaChi);
    cout << "  Nhap tong so tin chi: ";
    cin >> tongTinChi;
    cout << "  Nhap diem trung binh: ";
    cin >> diemTB;
    cout << "  Nhap diem thi tot nghiep: ";
    cin >> diemThiTotNghiep;
}

void SinhVienCaoDang::xuat() const {
    cout << "Sinh vien Cao dang - Ma: " << maSo
         << ", Ho ten: " << hoTen
         << ", Dia chi: " << diaChi
         << ", Tong tin chi: " << tongTinChi
         << ", Diem TB: " << fixed << setprecision(2) << diemTB
         << ", Diem thi tot nghiep: " << diemThiTotNghiep
         << ", Xet tot nghiep: " << (xetTotNghiep() ? "Duoc" : "Khong") << endl;
}

bool SinhVienCaoDang::xetTotNghiep() const {
    return (tongTinChi >= 120 && diemTB >= 5.0 && diemThiTotNghiep >= 5.0);
}

void SinhVienDaiHoc::nhap() {
    cout << "  Nhap ma so sinh vien: ";
    cin.ignore();
    getline(cin, maSo);
    cout << "  Nhap ho ten: ";
    getline(cin, hoTen);
    cout << "  Nhap dia chi: ";
    getline(cin, diaChi);
    cout << "  Nhap tong so tin chi: ";
    cin >> tongTinChi;
    cout << "  Nhap diem trung binh: ";
    cin >> diemTB;
    cout << "  Nhap ten luan van: ";
    cin.ignore();
    getline(cin, tenLuanVan);
    cout << "  Nhap diem luan van: ";
    cin >> diemLuanVan;
}

void SinhVienDaiHoc::xuat() const {
    cout << "Sinh vien Dai hoc - Ma: " << maSo
         << ", Ho ten: " << hoTen
         << ", Dia chi: " << diaChi
         << ", Tong tin chi: " << tongTinChi
         << ", Diem TB: " << fixed << setprecision(2) << diemTB
         << ", Ten luan van: " << tenLuanVan
         << ", Diem luan van: " << diemLuanVan
         << ", Xet tot nghiep: " << (xetTotNghiep() ? "Duoc" : "Khong") << endl;
}

bool SinhVienDaiHoc::xetTotNghiep() const {
    return (tongTinChi >= 170 && diemTB >= 5.0 && diemLuanVan >= 5.0);
}

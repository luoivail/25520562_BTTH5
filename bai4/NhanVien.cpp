#include "NhanVien.h"
#include <iostream>
#include <iomanip>

using namespace std;

void LapTrinhVien::nhap() {
    cout << "  Nhap ma nhan vien: ";
    cin.ignore();
    getline(cin, maNV);
    cout << "  Nhap ho ten: ";
    getline(cin, hoTen);
    cout << "  Nhap tuoi: ";
    cin >> tuoi;
    cout << "  Nhap so dien thoai: ";
    cin.ignore();
    getline(cin, soDienThoai);
    cout << "  Nhap email: ";
    getline(cin, email);
    cout << "  Nhap luong co ban: ";
    cin >> luongCoBan;
    cout << "  Nhap so gio overtime: ";
    cin >> soGioOvertime;
}

void LapTrinhVien::xuat() const {
    cout << "Lap trinh vien - Ma: " << maNV
         << ", Ho ten: " << hoTen
         << ", Tuoi: " << tuoi
         << ", SDT: " << soDienThoai
         << ", Email: " << email
         << ", Luong co ban: " << fixed << setprecision(0) << luongCoBan
         << ", So gio OT: " << soGioOvertime
         << ", Luong: " << tinhLuong() << endl;
}

double LapTrinhVien::tinhLuong() const {
    return luongCoBan + soGioOvertime * 200000;
}

void KiemChungVien::nhap() {
    cout << "  Nhap ma nhan vien: ";
    cin.ignore();
    getline(cin, maNV);
    cout << "  Nhap ho ten: ";
    getline(cin, hoTen);
    cout << "  Nhap tuoi: ";
    cin >> tuoi;
    cout << "  Nhap so dien thoai: ";
    cin.ignore();
    getline(cin, soDienThoai);
    cout << "  Nhap email: ";
    getline(cin, email);
    cout << "  Nhap luong co ban: ";
    cin >> luongCoBan;
    cout << "  Nhap so loi phat hien: ";
    cin >> soLoiPhatHien;
}

void KiemChungVien::xuat() const {
    cout << "Kiem chung vien - Ma: " << maNV
         << ", Ho ten: " << hoTen
         << ", Tuoi: " << tuoi
         << ", SDT: " << soDienThoai
         << ", Email: " << email
         << ", Luong co ban: " << fixed << setprecision(0) << luongCoBan
         << ", So loi: " << soLoiPhatHien
         << ", Luong: " << tinhLuong() << endl;
}

double KiemChungVien::tinhLuong() const {
    return luongCoBan + soLoiPhatHien * 50000;
}

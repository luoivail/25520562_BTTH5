#include "NhanVien.h"
#include <iostream>
#include <sstream>
#include <iomanip>

using namespace std;

static bool parseDate(const string& dateStr, int& day, int& month, int& year) {
    char slash1, slash2;
    istringstream iss(dateStr);
    if (iss >> day >> slash1 >> month >> slash2 >> year && slash1 == '/' && slash2 == '/') {
        return true;
    }
    return false;
}

bool isOlder(const string& dob1, const string& dob2) {
    int d1, m1, y1, d2, m2, y2;
    if (!parseDate(dob1, d1, m1, y1) || !parseDate(dob2, d2, m2, y2)) {
        return false;
    }
    if (y1 != y2) return y1 < y2;
    if (m1 != m2) return m1 < m2;
    return d1 < d2;
}

void NhanVienSanXuat::nhap() {
    cout << "  Nhap ho ten: ";
    cin.ignore();
    getline(cin, hoTen);
    cout << "  Nhap ngay sinh (dd/mm/yyyy): ";
    getline(cin, ngaySinh);
    cout << "  Nhap luong can ban: ";
    cin >> luongCanBan;
    cout << "  Nhap so san pham: ";
    cin >> soSanPham;
}

void NhanVienSanXuat::xuat() const {
    cout << "Nhan vien san xuat - Ho ten: " << hoTen
         << ", Ngay sinh: " << ngaySinh
         << ", Luong can ban: " << fixed << setprecision(0) << luongCanBan
         << ", So san pham: " << soSanPham
         << ", Luong: " << tinhLuong() << endl;
}

double NhanVienSanXuat::tinhLuong() const {
    return luongCanBan + soSanPham * 5000;
}

void NhanVienVanPhong::nhap() {
    cout << "  Nhap ho ten: ";
    cin.ignore();
    getline(cin, hoTen);
    cout << "  Nhap ngay sinh (dd/mm/yyyy): ";
    getline(cin, ngaySinh);
    cout << "  Nhap so ngay lam viec: ";
    cin >> soNgayLamViec;
}

void NhanVienVanPhong::xuat() const {
    cout << "Nhan vien van phong - Ho ten: " << hoTen
         << ", Ngay sinh: " << ngaySinh
         << ", So ngay lam viec: " << soNgayLamViec
         << ", Luong: " << tinhLuong() << endl;
}

double NhanVienVanPhong::tinhLuong() const {
    return soNgayLamViec * 100000;
}

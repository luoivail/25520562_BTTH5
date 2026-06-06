#include "GiaoDich.h"
#include <iostream>
#include <sstream>
#include <iomanip>
#include <cctype>

using namespace std;

static bool parseDate(const string& dateStr, int& day, int& month, int& year) {
    char slash1, slash2;
    istringstream iss(dateStr);
    if (iss >> day >> slash1 >> month >> slash2 >> year && slash1 == '/' && slash2 == '/')
        return true;
    return false;
}

int layThang(const string& ngay) {
    int d, m, y;
    if (parseDate(ngay, d, m, y)) return m;
    return -1;
}

int layNam(const string& ngay) {
    int d, m, y;
    if (parseDate(ngay, d, m, y)) return y;
    return -1;
}

void GiaoDichDat::nhap() {
    cout << "  Nhap ma giao dich: ";
    cin.ignore();
    getline(cin, maGiaoDich);
    cout << "  Nhap ngay giao dich (dd/mm/yyyy): ";
    getline(cin, ngayGiaoDich);
    cout << "  Nhap don gia: ";
    cin >> donGia;
    cout << "  Nhap dien tich: ";
    cin >> dienTich;
    cout << "  Nhap loai dat (A, B, C): ";
    cin >> loaiDat;
    loaiDat = toupper(loaiDat);
}

void GiaoDichDat::xuat() const {
    cout << "Giao dich Dat - Ma: " << maGiaoDich
         << ", Ngay: " << ngayGiaoDich
         << ", Don gia: " << fixed << setprecision(0) << donGia
         << ", Dien tich: " << dienTich
         << ", Loai dat: " << loaiDat
         << ", Thanh tien: " << tinhThanhTien() << endl;
}

double GiaoDichDat::tinhThanhTien() const {
    if (loaiDat == 'A')
        return dienTich * donGia * 1.5;
    else
        return dienTich * donGia;
}

void GiaoDichNhaPho::nhap() {
    cout << "  Nhap ma giao dich: ";
    cin.ignore();
    getline(cin, maGiaoDich);
    cout << "  Nhap ngay giao dich (dd/mm/yyyy): ";
    getline(cin, ngayGiaoDich);
    cout << "  Nhap don gia: ";
    cin >> donGia;
    cout << "  Nhap dien tich: ";
    cin >> dienTich;
    cout << "  Nhap loai nha (cao cap / thuong): ";
    cin.ignore();
    getline(cin, loaiNha);
    cout << "  Nhap dia chi: ";
    getline(cin, diaChi);
}

void GiaoDichNhaPho::xuat() const {
    cout << "Giao dich Nha pho - Ma: " << maGiaoDich
         << ", Ngay: " << ngayGiaoDich
         << ", Don gia: " << fixed << setprecision(0) << donGia
         << ", Dien tich: " << dienTich
         << ", Loai nha: " << loaiNha
         << ", Dia chi: " << diaChi
         << ", Thanh tien: " << tinhThanhTien() << endl;
}

double GiaoDichNhaPho::tinhThanhTien() const {
    if (loaiNha == "cao cap")
        return dienTich * donGia;
    else
        return dienTich * donGia * 0.9;
}

void GiaoDichCanHoChungCu::nhap() {
    cout << "  Nhap ma giao dich: ";
    cin.ignore();
    getline(cin, maGiaoDich);
    cout << "  Nhap ngay giao dich (dd/mm/yyyy): ";
    getline(cin, ngayGiaoDich);
    cout << "  Nhap don gia: ";
    cin >> donGia;
    cout << "  Nhap dien tich: ";
    cin >> dienTich;
    cout << "  Nhap ma can: ";
    cin.ignore();
    getline(cin, maCan);
    cout << "  Nhap vi tri tang: ";
    cin >> viTriTang;
}

void GiaoDichCanHoChungCu::xuat() const {
    cout << "Giao dich Can ho - Ma: " << maGiaoDich
         << ", Ngay: " << ngayGiaoDich
         << ", Don gia: " << fixed << setprecision(0) << donGia
         << ", Dien tich: " << dienTich
         << ", Ma can: " << maCan
         << ", Tang: " << viTriTang
         << ", Thanh tien: " << tinhThanhTien() << endl;
}

double GiaoDichCanHoChungCu::tinhThanhTien() const {
    if (viTriTang == 1)
        return dienTich * donGia * 2;
    else if (viTriTang >= 15)
        return dienTich * donGia * 1.2;
    else
        return dienTich * donGia;
}

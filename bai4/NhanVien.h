#ifndef NHANVIEN_H
#define NHANVIEN_H

#include <string>
#include <vector>
using namespace std;
class NhanVien {
protected:
    string maNV;
    string hoTen;
    int tuoi;
    string soDienThoai;
    string email;
    double luongCoBan;

public:
    virtual ~NhanVien() {}

    virtual void nhap() = 0;
    virtual void xuat() const = 0;
    virtual double tinhLuong() const = 0;

    string getMaNV() const { return maNV; }
    string getHoTen() const { return hoTen; }
    int getTuoi() const { return tuoi; }
    string getSoDienThoai() const { return soDienThoai; }
    string getEmail() const { return email; }
    double getLuongCoBan() const { return luongCoBan; }
};

class LapTrinhVien : public NhanVien {
private:
    int soGioOvertime;

public:
    void nhap() override;
    void xuat() const override;
    double tinhLuong() const override;
    int getSoGioOvertime() const { return soGioOvertime; }
};

class KiemChungVien : public NhanVien {
private:
    int soLoiPhatHien;

public:
    void nhap() override;
    void xuat() const override;
    double tinhLuong() const override;
    int getSoLoiPhatHien() const { return soLoiPhatHien; }
};

#endif

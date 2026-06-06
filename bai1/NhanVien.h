#ifndef NHANVIEN_H
#define NHANVIEN_H

#include <string>

bool isOlder(const std::string& dob1, const std::string& dob2);

class NhanVien {
protected:
    std::string hoTen;
    std::string ngaySinh;

public:
    virtual ~NhanVien() {}

    virtual void nhap() = 0;
    virtual void xuat() const = 0;
    virtual double tinhLuong() const = 0;

    std::string getHoTen() const { return hoTen; }
    std::string getNgaySinh() const { return ngaySinh; }
};

class NhanVienSanXuat : public NhanVien {
private:
    double luongCanBan;
    int soSanPham;

public:
    void nhap() override;
    void xuat() const override;
    double tinhLuong() const override;
};

class NhanVienVanPhong : public NhanVien {
private:
    int soNgayLamViec;

public:
    void nhap() override;
    void xuat() const override;
    double tinhLuong() const override;
};

#endif

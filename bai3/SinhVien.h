#ifndef SINHVIEN_H
#define SINHVIEN_H

#include <string>
#include <vector>

class SinhVien {
protected:
    std::string maSo;
    std::string hoTen;
    std::string diaChi;
    int tongTinChi;
    double diemTB;

public:
    virtual ~SinhVien() {}

    virtual void nhap() = 0;
    virtual void xuat() const = 0;
    virtual bool xetTotNghiep() const = 0;

    std::string getMaSo() const { return maSo; }
    std::string getHoTen() const { return hoTen; }
    std::string getDiaChi() const { return diaChi; }
    int getTongTinChi() const { return tongTinChi; }
    double getDiemTB() const { return diemTB; }
};

class SinhVienCaoDang : public SinhVien {
private:
    double diemThiTotNghiep;

public:
    void nhap() override;
    void xuat() const override;
    bool xetTotNghiep() const override;
    double getDiemThiTotNghiep() const { return diemThiTotNghiep; }
};

class SinhVienDaiHoc : public SinhVien {
private:
    std::string tenLuanVan;
    double diemLuanVan;

public:
    void nhap() override;
    void xuat() const override;
    bool xetTotNghiep() const override;
    std::string getTenLuanVan() const { return tenLuanVan; }
    double getDiemLuanVan() const { return diemLuanVan; }
};

#endif

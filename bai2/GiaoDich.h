#ifndef GIAODICH_H
#define GIAODICH_H

#include <string>
#include <vector>

class GiaoDich {
protected:
    std::string maGiaoDich;
    std::string ngayGiaoDich;
    double donGia;
    double dienTich;

public:
    virtual ~GiaoDich() {}

    virtual void nhap() = 0;
    virtual void xuat() const = 0;
    virtual double tinhThanhTien() const = 0;

    std::string getMaGiaoDich() const { return maGiaoDich; }
    std::string getNgayGiaoDich() const { return ngayGiaoDich; }
    double getDonGia() const { return donGia; }
    double getDienTich() const { return dienTich; }
};

class GiaoDichDat : public GiaoDich {
private:
    char loaiDat;
public:
    void nhap() override;
    void xuat() const override;
    double tinhThanhTien() const override;
    char getLoaiDat() const { return loaiDat; }
};

class GiaoDichNhaPho : public GiaoDich {
private:
    std::string loaiNha;
    std::string diaChi;
public:
    void nhap() override;
    void xuat() const override;
    double tinhThanhTien() const override;
    std::string getLoaiNha() const { return loaiNha; }
    std::string getDiaChi() const { return diaChi; }
};

class GiaoDichCanHoChungCu : public GiaoDich {
private:
    std::string maCan;
    int viTriTang;
public:
    void nhap() override;
    void xuat() const override;
    double tinhThanhTien() const override;
    std::string getMaCan() const { return maCan; }
    int getViTriTang() const { return viTriTang; }
};

int layThang(const std::string& ngay);
int layNam(const std::string& ngay);

#endif

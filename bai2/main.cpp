#include "GiaoDich.h"
#include <iostream>
#include <vector>
#include <iomanip>
#include <limits>

using namespace std;

int main() {
    vector<GiaoDich*> dsGiaoDich;
    int chon;
    do {
        cout << "\nChon loai giao dich can nhap:\n";
        cout << "1. Giao dich Dat\n";
        cout << "2. Giao dich Nha pho\n";
        cout << "3. Giao dich Can ho chung cu\n";
        cout << "0. Ket thuc nhap\n";
        cout << "Lua chon: ";
        cin >> chon;

        if (chon == 1) {
            GiaoDichDat* gd = new GiaoDichDat();
            gd->nhap();
            dsGiaoDich.push_back(gd);
        } else if (chon == 2) {
            GiaoDichNhaPho* gd = new GiaoDichNhaPho();
            gd->nhap();
            dsGiaoDich.push_back(gd);
        } else if (chon == 3) {
            GiaoDichCanHoChungCu* gd = new GiaoDichCanHoChungCu();
            gd->nhap();
            dsGiaoDich.push_back(gd);
        }
    } while (chon != 0);
    int soLuongDat = 0, soLuongNhaPho = 0, soLuongCanHo = 0;
    for (const auto& gd : dsGiaoDich) {
        if (dynamic_cast<GiaoDichDat*>(gd)) soLuongDat++;
        else if (dynamic_cast<GiaoDichNhaPho*>(gd)) soLuongNhaPho++;
        else if (dynamic_cast<GiaoDichCanHoChungCu*>(gd)) soLuongCanHo++;
    }
    cout << "So giao dich Dat: " << soLuongDat << endl;
    cout << "So giao dich Nha pho: " << soLuongNhaPho << endl;
    cout << "So giao dich Can ho chung cu: " << soLuongCanHo << endl;

    double tongThanhTienCanHo = 0;
    int countCanHo = 0;
    for (const auto& gd : dsGiaoDich) {
        GiaoDichCanHoChungCu* canHo = dynamic_cast<GiaoDichCanHoChungCu*>(gd);
        if (canHo) {
            tongThanhTienCanHo += canHo->tinhThanhTien();
            countCanHo++;
        }
    }
    if (countCanHo > 0) {
        double trungBinh = tongThanhTienCanHo / countCanHo;
        cout << "\nTrung binh thanh tien cua giao dich Can ho chung cu: "
             << fixed << setprecision(0) << trungBinh << " dong" << endl;
    } else {
        cout << "\nKhong co giao dich Can ho chung cu nao!" << endl;
    }

    GiaoDichNhaPho* maxNhaPho = nullptr;
    double maxThanhTien = -1;
    for (const auto& gd : dsGiaoDich) {
        GiaoDichNhaPho* nhaPho = dynamic_cast<GiaoDichNhaPho*>(gd);
        if (nhaPho) {
            double tien = nhaPho->tinhThanhTien();
            if (tien > maxThanhTien) {
                maxThanhTien = tien;
                maxNhaPho = nhaPho;
            }
        }
    }
    if (maxNhaPho) {
        cout << "\nGiao dich Nha pho co tri gia cao nhat:\n";
        maxNhaPho->xuat();
    } else {
        cout << "\nKhong co giao dich Nha pho nao!" << endl;
    }

    bool coGiaoDich = false;
    for (const auto& gd : dsGiaoDich) {
        if (layThang(gd->getNgayGiaoDich()) == 12 && layNam(gd->getNgayGiaoDich()) == 2024) {
            gd->xuat();
            coGiaoDich = true;
        }
    }
    if (!coGiaoDich) {
        cout << "Khong co giao dich nao trong thang 12/2024." << endl;
    }

    for (auto& gd : dsGiaoDich) {
        delete gd;
    }
    dsGiaoDich.clear();

    return 0;
}

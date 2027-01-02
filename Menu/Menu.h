
#ifndef MENU_H
#define MENU_H

#include <string>

#include "../Sach/Sach.h"
#include "../DocGia/DocGia.h"
#include "../PhieuMuon/PhieuMuon.h"

// Thong ke thu vien
class ThongKe {
private:
    const QuanLyTaiLieu& quanLyTaiLieu;
    const QuanLyDocGia& quanLyDocGia;
    const QuanLyMuonTra& quanLyMuonTra;

public:
    ThongKe(const QuanLyTaiLieu& qltl,
            const QuanLyDocGia& qldg,
            const QuanLyMuonTra& qlmt);

    void thongKeTaiLieu() const;
    void thongKeDocGia() const;
    void thongKeMuonTra() const;
    void thongKeQuaHan() const;
    void thongKeTienPhat() const;
    void top5TaiLieuMuonNhieu() const;
};

// Tra cuu lich su muon tra
class TraCuuLichSu {
private:
    const QuanLyMuonTra& quanLyMuonTra;

public:
    explicit TraCuuLichSu(const QuanLyMuonTra& qlmt);

    void traCuuTheoDocGia(const std::string& ma) const;
    void traCuuTheoTaiLieu(const std::string& ma) const;
    void traCuuTheoPhieuMuon(const std::string& ma) const;
    void hienThiLichSu() const;
};

// Menu chuong trinh
class Menu {
private:
    QuanLyTaiLieu quanLyTaiLieu;
    QuanLyDocGia quanLyDocGia;
    QuanLyMuonTra quanLyMuonTra;

    ThongKe thongKe;
    TraCuuLichSu traCuuLichSu;

public:
    Menu();

    void menuChinh();
    void menuTaiLieu();
    void menuDocGia();
    void menuMuonTra();
    void menuThongKe();
    void menuTraCuuLichSu();
};

#endif

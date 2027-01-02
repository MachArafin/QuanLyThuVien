
#ifndef PHIEUMUON_H
#define PHIEUMUON_H

#include <string>
#include <vector>

#include "../Sach/Sach.h"
#include "../DocGia/DocGia.h"

struct Ngay {
    int ngay = 0;
    int thang = 0;
    int nam = 0;
};

class ChiTietPhieuMuon {
private:
    std::string maTaiLieu;
    Ngay ngayTra{};
    bool daTra = false;
    int tienPhat = 0;

public:
    ChiTietPhieuMuon() = default;

    explicit ChiTietPhieuMuon(const std::string& ma);

    std::string getMaTaiLieu() const;
    Ngay getNgayTra() const;
    bool getDaTra() const;
    int getTienPhat() const;

    void setNgayTra(Ngay ngay);
    void setDaTra(bool trangThai);
    void setTienPhat(int tien);

    void xuat() const;
};

class PhieuMuon {
private:
    std::string maPhieu;
    std::string maDocGia;

    Ngay ngayMuon{};
    Ngay hanTra{};

    int mucPhat = 0;

    std::vector<ChiTietPhieuMuon> chiTiet;

public:
    PhieuMuon() = default;

    PhieuMuon(const std::string& maPhieu,
              const std::string& maDocGia,
              Ngay ngayMuon,
              Ngay hanTra,
              int mucPhat);

    std::string getMaPhieu() const;
    std::string getMaDocGia() const;

    Ngay getNgayMuon() const;
    Ngay getHanTra() const;

    int getMucPhat() const;

    void themChiTiet(const ChiTietPhieuMuon& ct);

    ChiTietPhieuMuon* timChiTiet(
        const std::string& maTaiLieu);

    const ChiTietPhieuMuon* timChiTiet(
        const std::string& maTaiLieu) const;

    int demTaiLieuDangMuon() const;
    int tinhTongTienPhat() const;

    bool daTraHet() const;
    bool kiemTraQuaHan(Ngay ngayHienTai) const;

    const std::vector<ChiTietPhieuMuon>&
    getChiTiet() const;

    void xuat() const;
};

class QuanLyMuonTra {
private:
    std::vector<PhieuMuon> danhSach;

    QuanLyTaiLieu& quanLyTaiLieu;
    QuanLyDocGia& quanLyDocGia;

    bool kiemTraTrungMa(const std::string& ma) const;

    bool kiemTraNgay(Ngay ngay) const;

    Ngay tinhHanTra(Ngay ngayMuon, int soNgay) const;

    int tinhSoNgayTre(Ngay hanTra, Ngay ngayTra) const;

public:
    QuanLyMuonTra(QuanLyTaiLieu& qltl,
                  QuanLyDocGia& qldg);

    bool lapPhieuMuon(
        const std::string& maPhieu,
        const std::string& maDocGia,
        const std::vector<std::string>& maTaiLieu,
        Ngay ngayMuon);

    bool traTaiLieu(
        const std::string& maPhieu,
        const std::string& maTaiLieu,
        Ngay ngayTra);

    bool traToanBoPhieu(
        const std::string& maPhieu,
        Ngay ngayTra);

    PhieuMuon* timTheoMa(const std::string& ma);

    const PhieuMuon* timTheoMa(
        const std::string& ma) const;

    bool kiemTraTaiLieuDangMuon(
        const std::string& maTaiLieu) const;

    int demTaiLieuDangMuon(
        const std::string& maDocGia) const;

    int tinhTienPhat(Ngay hanTra,
                     Ngay ngayTra,
                     int mucPhat) const;

    void hienThiDanhSach() const;
    void hienThiQuaHan(Ngay ngayHienTai) const;

    const std::vector<PhieuMuon>&
    getDanhSach() const;
};

#endif


#ifndef SACH_H
#define SACH_H

#include <string>
#include <vector>
#include <memory>

// Lop tac gia
class TacGia {
private:
    std::string maTacGia;
    std::string hoTen;
    std::string quocTich;

public:
    TacGia() = default;

    TacGia(const std::string& ma,
           const std::string& ten,
           const std::string& quocTich);

    std::string getMaTacGia() const;
    std::string getHoTen() const;
    std::string getQuocTich() const;

    void setHoTen(const std::string& ten);
    void setQuocTich(const std::string& quocTich);

    void nhap();
    void xuat() const;
};

// Lop cha tai lieu
class TaiLieu {
private:
    std::string maTaiLieu;
    std::string tenTaiLieu;
    TacGia tacGia;
    int namXuatBan = 0;

public:
    TaiLieu() = default;

    TaiLieu(const std::string& ma,
            const std::string& ten,
            const TacGia& tacGia,
            int namXuatBan);

    virtual ~TaiLieu() = default;

    std::string getMaTaiLieu() const;
    std::string getTenTaiLieu() const;
    const TacGia& getTacGia() const;
    int getNamXuatBan() const;

    void setTenTaiLieu(const std::string& ten);
    void setTacGia(const TacGia& tacGia);
    void setNamXuatBan(int nam);

    virtual void nhap();
    virtual void xuat() const;
    virtual std::string getLoaiTaiLieu() const = 0;
};

// Lop sach giay
class Sach : public TaiLieu {
private:
    std::string nhaXuatBan;
    int soTrang = 0;
    std::string theLoai;

public:
    Sach() = default;

    Sach(const std::string& ma,
         const std::string& ten,
         const TacGia& tacGia,
         int namXuatBan,
         const std::string& nhaXuatBan,
         int soTrang,
         const std::string& theLoai);

    std::string getNhaXuatBan() const;
    int getSoTrang() const;
    std::string getTheLoai() const;

    void setNhaXuatBan(const std::string& nxb);
    void setSoTrang(int soTrang);
    void setTheLoai(const std::string& theLoai);

    void nhap() override;
    void xuat() const override;
    std::string getLoaiTaiLieu() const override;
};

// Lop tap chi
class TapChi : public TaiLieu {
private:
    int soPhatHanh = 0;
    std::string kyPhatHanh;

public:
    TapChi() = default;

    TapChi(const std::string& ma,
           const std::string& ten,
           const TacGia& tacGia,
           int namXuatBan,
           int soPhatHanh,
           const std::string& kyPhatHanh);

    int getSoPhatHanh() const;
    std::string getKyPhatHanh() const;

    void setSoPhatHanh(int so);
    void setKyPhatHanh(const std::string& ky);

    void nhap() override;
    void xuat() const override;
    std::string getLoaiTaiLieu() const override;
};

// Lop sach dien tu
class Ebook : public TaiLieu {
private:
    std::string dinhDangTep;
    double dungLuong = 0.0;

public:
    Ebook() = default;

    Ebook(const std::string& ma,
          const std::string& ten,
          const TacGia& tacGia,
          int namXuatBan,
          const std::string& dinhDangTep,
          double dungLuong);

    std::string getDinhDangTep() const;
    double getDungLuong() const;

    void setDinhDangTep(const std::string& dinhDang);
    void setDungLuong(double dungLuong);

    void nhap() override;
    void xuat() const override;
    std::string getLoaiTaiLieu() const override;
};

// Lop quan ly tai lieu
class QuanLyTaiLieu {
private:
    std::vector<std::unique_ptr<TaiLieu>> danhSach;

    bool kiemTraTrungMa(const std::string& ma) const;
    bool kiemTraTen(const std::string& ten) const;
    bool kiemTraNamXuatBan(int nam) const;
    bool kiemTraTaiLieu(const TaiLieu& taiLieu) const;

public:
    bool themTaiLieu(std::unique_ptr<TaiLieu> taiLieu);

    bool xoaTaiLieu(const std::string& ma,
                   bool dangMuon,
                   bool daCoGiaoDich);

    bool capNhatTaiLieu(const std::string& ma);

    TaiLieu* timTheoMa(const std::string& ma);

    const TaiLieu* timTheoMa(
        const std::string& ma) const;

    void timTheoTen(const std::string& ten) const;
    void timTheoTacGia(const std::string& ten) const;
    void locTheoLoai(const std::string& loai) const;

    void hienThiDanhSach() const;

    int demTaiLieu() const;
    int demSach() const;
    int demTapChi() const;
    int demEbook() const;

    std::vector<const TaiLieu*> getDanhSach() const;
};

#endif

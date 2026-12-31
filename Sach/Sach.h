#include <iostream>
#include <vector>
#include <memory>
#include <string>
using namespace std;

class TacGia
{
private:
    string maTacGia;
    string hoTenTG;

public:
    void nhapTG();
    void xuatTG() const;
    string getHoTenTG() const;
}

// Lop cha TAILIEU
class TaiLieu
{
protected:
    string maTaiLieu;
    string tenTaiLieu;
    TacGia tacGia;
    int namXuatBan;

public:
    virtual ~TaiLieu();

    void nhapTaiLieuChung();
    void suaTaiLieuChung();

    virtual void nhapRieng() = 0;
    virtual void xuat_ThongtinTacgia() const = 0;
    virtual string loai() const = 0;
    virtual void suaRieng() = 0;

    string getMaTaiLieu() const;
    string getTenTaiLieu() const;
    string getTenTacGia() const;

    void xuatTaiLieuChung() const;
};

// Lop con SACH kethua cha lop TAILIEU
class Sach : public TaiLieu
{
private:
    int soTrang;
    string theLoai;

public:
    void nhapRieng() override;
    void xuat_ThongtinTacgia() const override;
    string loai() const override;
    void suaRieng() override;
};

// Lop
class TapChi : public TaiLieu
{
private:
    int soPhatHanh;

public:
    void nhapTapChiRieng() override;
    void xuat_ThongtinTacgia() const override;
    string loai() const override;
    void suaRieng() override;
};

class Ebook : public TaiLieu
{
private:
    string dinhDang;
    double dungLuong;

public:
    void nhapRieng() override;
    void xuat_ThongtinTacgia() const override;
    string loai() const override;
    void suaRieng() override;
};

class QuanLyTaiLieu
{
private:
    vector<unique_ptr<TaiLieu>> danhSach;
    // int timViTri(string ma) const; // Chuc nang nang cao - tam khoa

public:
    void themTaiLieu();
    void hienThiDanhSach() const;
    void suaTaiLieu();
    void xoaTaiLieu();
    // void timKiem() const; // Chuc nang nang cao - tam khoa
    // void locTheoLoai() const; // Chuc nang nang cao - tam khoa
};
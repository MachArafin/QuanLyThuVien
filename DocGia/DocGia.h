
#ifndef DOCGIA_H
#define DOCGIA_H

#include <string>
#include <vector>
#include <memory>

struct ChinhSach {
    int soLuongToiDa = 0;
    int thoiHanMuon = 0;
    int mucPhat = 0;
};

class DocGia {
private:
    std::string maDocGia;
    std::string hoTen;
    std::string soDienThoai;
    bool trangThaiThe = true;

public:
    DocGia() = default;

    DocGia(const std::string& ma,
           const std::string& ten,
           const std::string& sdt);

    virtual ~DocGia() = default;

    std::string getMaDocGia() const;
    std::string getHoTen() const;
    std::string getSoDienThoai() const;
    bool getTrangThaiThe() const;

    void setHoTen(const std::string& ten);
    void setSoDienThoai(const std::string& sdt);

    void khoaThe();
    void moKhoaThe();

    virtual void nhap();
    virtual void xuat() const;
    virtual ChinhSach quyDinh() const = 0;
};

class SinhVien : public DocGia {
private:
    std::string maSinhVien;
    std::string lop;
    std::string nganhHoc;

public:
    SinhVien() = default;

    SinhVien(const std::string& ma,
             const std::string& ten,
             const std::string& sdt,
             const std::string& maSV,
             const std::string& lop,
             const std::string& nganh);

    std::string getMaSinhVien() const;
    std::string getLop() const;
    std::string getNganhHoc() const;

    void setMaSinhVien(const std::string& ma);
    void setLop(const std::string& lop);
    void setNganhHoc(const std::string& nganh);

    void nhap() override;
    void xuat() const override;
    ChinhSach quyDinh() const override;
};

class GiangVien : public DocGia {
private:
    std::string maGiangVien;
    std::string khoa;
    std::string boMon;

public:
    GiangVien() = default;

    GiangVien(const std::string& ma,
              const std::string& ten,
              const std::string& sdt,
              const std::string& maGV,
              const std::string& khoa,
              const std::string& boMon);

    std::string getMaGiangVien() const;
    std::string getKhoa() const;
    std::string getBoMon() const;

    void setMaGiangVien(const std::string& ma);
    void setKhoa(const std::string& khoa);
    void setBoMon(const std::string& boMon);

    void nhap() override;
    void xuat() const override;
    ChinhSach quyDinh() const override;
};

class QuanLyDocGia {
private:
    std::vector<std::unique_ptr<DocGia>> danhSach;

    bool kiemTraTrungMa(const std::string& ma) const;
    bool kiemTraHoTen(const std::string& ten) const;
    bool kiemTraSDT(const std::string& sdt) const;

public:
    bool themDocGia(std::unique_ptr<DocGia> docGia);
    bool xoaDocGia(const std::string& ma, int soDangMuon);
    bool capNhatDocGia(const std::string& ma);

    DocGia* timTheoMa(const std::string& ma);
    const DocGia* timTheoMa(const std::string& ma) const;

    void timTheoTen(const std::string& ten) const;
    void timTheoSDT(const std::string& sdt) const;
    void hienThiDanhSach() const;

    bool khoaThe(const std::string& ma);
    bool moKhoaThe(const std::string& ma);
    bool kiemTraThe(const std::string& ma) const;

    void xemChinhSach(const std::string& ma) const;

    int demDocGia() const;
    int demSinhVien() const;
    int demGiangVien() const;

    std::vector<const DocGia*> getDanhSach() const;
};

#endif

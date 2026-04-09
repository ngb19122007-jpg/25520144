#ifndef NGAYTHANGNAM_H
#define NGAYTHANGNAM_H


class NgayThangNam
{
    public:
        void Nhap();
        void Xuat();
        NgayThangNam NgayThangNamTiepTheo();
        bool LaNamNhuan(int n);
        int SoNgayTrongThang(int t, int n);

    private:
        bool isCuoiThang();
        int iNgay, iThang, iNam;
};

#endif

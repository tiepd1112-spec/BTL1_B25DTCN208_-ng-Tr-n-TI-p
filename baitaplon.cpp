#include <iostream>
#include <vector>
#include <string>

using namespace std;

class LopHoc {
public:
    string maLop;
    string tenLop;
    string chuyenNganh;
    string phanLoai;
};

class SinhVien {
public:
    string maSV;
    string tenSV;
    string ngaySinh;
    string email;
    string sdt;
};

vector<LopHoc> dsLop;
vector<SinhVien> dsSV;

void hienThiLop() {
    for (int i = 0; i < dsLop.size(); i++) {
        cout << dsLop[i].maLop << " | "
             << dsLop[i].tenLop << " | "
             << dsLop[i].chuyenNganh << " | "
             << dsLop[i].phanLoai << endl;
    }
}

void themLop() {
    LopHoc l;
    cin.ignore();
    cout << "Ma lop: ";
    getline(cin, l.maLop);
    cout << "Ten lop: ";
    getline(cin, l.tenLop);
    cout << "Chuyen nganh: ";
    getline(cin, l.chuyenNganh);
    cout << "Phan loai: ";
    getline(cin, l.phanLoai);
    dsLop.push_back(l);
}

void xoaLop() {
    string ma;
    cin.ignore();
    cout << "Nhap ma lop can xoa: ";
    getline(cin, ma);
    for (int i = 0; i < dsLop.size(); i++) {
        if (dsLop[i].maLop == ma) {
            dsLop.erase(dsLop.begin() + i);
            return;
        }
    }
}

void capNhatLop() {
    string ma;
    cin.ignore();
    cout << "Nhap ma lop can sua: ";
    getline(cin, ma);
    for (int i = 0; i < dsLop.size(); i++) {
        if (dsLop[i].maLop == ma) {
            cout << "Ten lop moi: ";
            getline(cin, dsLop[i].tenLop);
            return;
        }
    }
}

void hienThiSV() {
    for (int i = 0; i < dsSV.size(); i++) {
        cout << dsSV[i].maSV << " | "
             << dsSV[i].tenSV << " | "
             << dsSV[i].ngaySinh << " | "
             << dsSV[i].email << " | "
             << dsSV[i].sdt << endl;
    }
}

void themSV() {
    SinhVien sv;
    cin.ignore();
    cout << "Ma SV: ";
    getline(cin, sv.maSV);
    cout << "Ten SV: ";
    getline(cin, sv.tenSV);
    cout << "Ngay sinh: ";
    getline(cin, sv.ngaySinh);
    cout << "Email: ";
    getline(cin, sv.email);
    cout << "SDT: ";
    getline(cin, sv.sdt);
    dsSV.push_back(sv);
}

void xoaSV() {
    string ma;
    cin.ignore();
    cout << "Nhap ma SV can xoa: ";
    getline(cin, ma);
    for (int i = 0; i < dsSV.size(); i++) {
        if (dsSV[i].maSV == ma) {
            dsSV.erase(dsSV.begin() + i);
            return;
        }
    }
}

void capNhatSV() {
    string ma;
    cin.ignore();
    cout << "Nhap ma SV can sua: ";
    getline(cin, ma);
    for (int i = 0; i < dsSV.size(); i++) {
        if (dsSV[i].maSV == ma) {
            cout << "Ten SV moi: ";
            getline(cin, dsSV[i].tenSV);
            return;
        }
    }
}

int main() {
    int chon, chonCon;

    do {
        cout << "\n1. Quan ly lop hoc";
        cout << "\n2. Quan ly sinh vien";
        cout << "\n0. Thoat";
        cout << "\nChon: ";
        cin >> chon;

        if (chon == 1) {
            do {
                cout << "\n1. Hien thi lop";
                cout << "\n2. Them lop";
                cout << "\n3. Xoa lop";
                cout << "\n4. Cap nhat lop";
                cout << "\n0. Quay lai";
                cout << "\nChon: ";
                cin >> chonCon;

                if (chonCon == 1) hienThiLop();
                if (chonCon == 2) themLop();
                if (chonCon == 3) xoaLop();
                if (chonCon == 4) capNhatLop();

            } while (chonCon != 0);
        }

        if (chon == 2) {
            do {
                cout << "\n1. Hien thi SV";
                cout << "\n2. Them SV";
                cout << "\n3. Xoa SV";
                cout << "\n4. Cap nhat SV";
                cout << "\n0. Quay lai";
                cout << "\nChon: ";
                cin >> chonCon;

                if (chonCon == 1) hienThiSV();
                if (chonCon == 2) themSV();
                if (chonCon == 3) xoaSV();
                if (chonCon == 4) capNhatSV();

            } while (chonCon != 0);
        }

    } while (chon != 0);

    return 0;
}


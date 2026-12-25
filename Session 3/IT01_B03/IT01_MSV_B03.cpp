#include <iostream>
#include <cmath>
#include <iomanip>
#include <sstream>
#include <string>
using namespace std;

const double GiaDien1 = 1984;
const double GiaDien2 = 2050;
const double GiaDien3 = 2380;
const double ThueGTGT = 0.08;

// Kiem tra du lieu nhap co phai so nguyen
bool NhapSoNguyen(int &x) {
    string s;
    getline(cin, s);

    stringstream ss(s);
    char kyTuThua;

    return (ss >> x) && !(ss >> kyTuThua);
}

int main() {
    int LuaChon;

    cout << "===== MENU TINH TIEN DIEN =====" << endl;
    cout << "1. Tinh tien dien" << endl;
    cout << "2. Xem bang gia dien" << endl;
    cout << "3. Tra cuu bac gia" << endl;
    cout << "0. Thoat" << endl;
    cout << "Nhap lua chon: ";

    if (!NhapSoNguyen(LuaChon)) {
        cout << "Lua chon khong hop le" << endl;
        return 0;
    }

    switch (LuaChon) {

        // CHUC NANG 1: TINH TIEN DIEN
        case 1: {
            int SoDienDau, SoDienCuoi, SoDienTieuThu;

            int kWhBac1 = 0;
            int kWhBac2 = 0;
            int kWhBac3 = 0;

            double TienBac1, TienBac2, TienBac3;
            double TienDien, TienThue, TongTien;

            cout << "Chi so dau: ";
            if (NhapSoNguyen(SoDienDau)) {
                if (SoDienDau >= 0) {

                    cout << "Chi so cuoi: ";

                    if (NhapSoNguyen(SoDienCuoi)) {
                        if (SoDienCuoi >= 0) {
                            if (SoDienCuoi >= SoDienDau) {

                                SoDienTieuThu = SoDienCuoi - SoDienDau;

                                // Chia so dien theo tung bac
                                if (SoDienTieuThu <= 50) {
                                    kWhBac1 = SoDienTieuThu;
                                }
                                else if (SoDienTieuThu <= 100) {
                                    kWhBac1 = 50;
                                    kWhBac2 = SoDienTieuThu - 50;
                                }
                                else {
                                    kWhBac1 = 50;
                                    kWhBac2 = 50;
                                    kWhBac3 = SoDienTieuThu - 100;
                                }

                                // Tinh tien tung bac
                                TienBac1 = kWhBac1 * GiaDien1;
                                TienBac2 = kWhBac2 * GiaDien2;
                                TienBac3 = kWhBac3 * GiaDien3;

                                // Tinh tien dien va thue
                                TienDien = TienBac1 + TienBac2 + TienBac3;
                                TienThue = TienDien * ThueGTGT;
                                TongTien = round(TienDien + TienThue);

                                // In hoa don
                                cout << "\n===== HOA DON TIEN DIEN =====" << endl;

                                cout << "So dien tieu thu: "
                                     << SoDienTieuThu << " kWh" << endl;

                                cout << fixed << setprecision(0);

                                cout << "Bac 1: " << kWhBac1
                                     << " kWh x " << GiaDien1
                                     << " = " << TienBac1 << endl;

                                cout << "Bac 2: " << kWhBac2
                                     << " kWh x " << GiaDien2
                                     << " = " << TienBac2 << endl;

                                cout << "Bac 3: " << kWhBac3
                                     << " kWh x " << GiaDien3
                                     << " = " << TienBac3 << endl;

                                cout << "Tien dien: "
                                     << TienDien << endl;

                                cout << setprecision(2);
                                cout << "Thue GTGT 8%: "
                                     << TienThue << endl;

                                cout << setprecision(0);
                                cout << "Tong phai tra: "
                                     << TongTien << " dong" << endl;
                            }
                            else {
                                cout << "Chi so cuoi nho hon chi so dau";
                            }
                        }
                        else {
                            cout << "Chi so cuoi khong duoc am";
                        }
                    }
                    else {
                        cout << "Chi so cuoi khong hop le";
                    }
                }
                else {
                    cout << "Chi so dau khong duoc am";
                }
            }
            else {
                cout << "Chi so dau khong hop le";
            }
            break;
        }
        // CHUC NANG 2: XEM BANG GIA
        case 2: {
            cout << "===== BANG GIA DIEN =====" << endl;
            cout << "Bac 1: 1 - 50 kWh: "
                 << GiaDien1 << " dong/kWh" << endl;
            cout << "Bac 2: 51 - 100 kWh: "
                 << GiaDien2 << " dong/kWh" << endl;
            cout << "Bac 3: Tu 101 kWh: "
                 << GiaDien3 << " dong/kWh" << endl;
            cout << "Thue GTGT: " << ThueGTGT * 100 << "%" << endl;
            cout << "Tong tien lam tron den dong." << endl;
            cout << "Tu 0.5 tro len lam tron len." << endl;
            break;
        }
        // CHUC NANG 3: TRA CUU BAC GIA
        case 3: {
            int SoDienTieuThu;
            cout << "Nhap so kWh: ";
            if (!NhapSoNguyen(SoDienTieuThu)) {
                cout << "So kWh khong hop le" << endl;
            }
            else if (SoDienTieuThu < 0) {
                cout << "So kWh khong duoc am" << endl;
            }
            else if (SoDienTieuThu == 0) {
                cout << "Chua tieu thu kWh nao" << endl;
            }
            else if (SoDienTieuThu <= 50) {
                cout << "Bac 1" << endl;
                cout << "Don gia: " << GiaDien1 << " dong/kWh" << endl;
            }
            else if (SoDienTieuThu <= 100) {
                cout << "Bac 2" << endl;
                cout << "Don gia: " << GiaDien2 << " dong/kWh" << endl;
            }
            else {
                cout << "Bac 3" << endl;
                cout << "Don gia: " << GiaDien3 << " dong/kWh" << endl;
            }
            break;
        }

        // THOAT CHUONG TRINH
        case 0:
            cout << "Tam biet" << endl;
            break;

        default:
            cout << "Lua chon khong hop le" << endl;
            break;
    }

    return 0;
}
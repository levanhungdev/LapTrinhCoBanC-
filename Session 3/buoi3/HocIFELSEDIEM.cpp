#include <iostream>
#include <windows.h>
using namespace std;

int main() {
    SetConsoleOutputCP(65001);
    int drl;
    double gpa;
    int soTinChi;
    cout << "Nhập số tín chỉ: ";
    cin >> soTinChi;
    cout << "Nhập điểm trung bình: ";
    cin >> gpa;
    cout << "Nhập điểm rèn luyện: ";
    cin >> drl;

    if (soTinChi >= 15){
        if (gpa >= 3.6 && drl >= 90){
            cout << "Xuất sắc, loại: A " << endl;
        }else if (gpa >= 3.2 && drl >= 80){
            cout << "Giỏi, loại: B " << endl;
        }else if (gpa >= 2.5 && drl >= 70){
            cout << "Khá, loại: C " << endl;
        }else{
            cout << "Trung bình, loại: D " << endl;
        }
    }else{
        cout << "Không đủ điều kiện xét học bổng" << endl;
    }

    return 0;
}

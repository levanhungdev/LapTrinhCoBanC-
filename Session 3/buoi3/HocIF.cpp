#include <iostream>
#include <windows.h>
using namespace std;

int main() {
    SetConsoleOutputCP(65001);

    int a;
    cout << "Nhap a: ";
    cin >> a;
    
    if (a > 300){
        cout << "Thang máy tạm dừng" << endl;
    }else{
        cout << "Thang máy hoạt động bình thường" << endl;
    }   

    return 0;
}
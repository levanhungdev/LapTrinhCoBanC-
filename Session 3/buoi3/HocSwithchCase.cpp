#include <iostream>
using namespace std;

int main() {
    int month;
    cout << "Nhap thang (1-12): ";
    cin >> month;
    switch (month) {
        case 1: 
            cout << "Thang " << month << " co 31 ngay" << endl;
            break;
        case 2:
            cout << "Thang " << month << " co 28 hoac 29 ngay" << endl;
            break;    
        case 3:
            cout << "Thang " << month << " co 31 ngay" << endl;
            break;
        case 4:
            cout << "Thang " << month << " co 30 ngay" << endl;
            break;    
        case 5:
            cout << "Thang " << month << " co 31 ngay" << endl;
            break;
        case 6:
            cout << "Thang " << month << " co 30 ngay" << endl;
            break;    
        case 7:
            cout << "Thang " << month << " co 31 ngay" << endl;
            break;
        case 8:
            cout << "Thang " << month << " co 31 ngay" << endl;
            break;
        case 9:
            cout << "Thang " << month << " co 30 ngay" << endl;
            break;    
        case 10:
            cout << "Thang " << month << " co 31 ngay" << endl;
            break;
        case 11:        
            cout << "Thang " << month << " co 30 ngay" << endl;
            break;
        case 12:
            cout << "Thang " << month << " co 31 ngay" << endl;
            break;
        default:
            cout << "Khong hop le" << endl;
    } 

    return 0;
}
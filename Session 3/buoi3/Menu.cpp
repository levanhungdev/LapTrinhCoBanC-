#include <iostream> 
using namespace std;

int main(){
    double a, b;
    cout << "Nhap a: ";
    cin >> a;           
    cout << "Nhap b: ";
    cin >> b;
    cout<<"==========MENU==========="<<endl;
    cout<<"1. Cong"<<endl;
    cout<<"2. Tru"<<endl;
    cout<<"3. Nhan"<<endl;
    cout<<"4. Chia"<<endl;
    cout<<"Moi ban nhap lua chon:  "<<endl;
    int luachon;
    cin >> luachon;
    switch(luachon){
        case 1:
            cout << "Ket qua của phep cong a + b: " << a + b << endl;
            break;
        case 2:
            cout << "Ket qua của phep tru a - b: " << a - b << endl;
            break;
        case 3:
            cout << "Ket qua của phep nhan a * b: " << a * b << endl;
            break;
        case 4:
            if(b != 0){
                cout << "Ket qua của phep chia a / b: " << a / b << endl;
            }else{
                cout << "Khong the chia cho 0" << endl;
            }
            break;
        default:
            cout << "Lua chon khong hop le" << endl;
    }

    return 0;
}
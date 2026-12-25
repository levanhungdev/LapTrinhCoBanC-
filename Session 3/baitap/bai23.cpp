#include <iostream>
#include <iomanip> // dùng fixed và setprecision để làm tròn 2 chữ số thập phân
using namespace std;
int main(){
  //Input: Lựa chọn chức năng - choice (1-4) và kích thước hình tương ứng
  //Output: Diện tích hình tròn / hình chữ nhật / tam giác vuông, hoặc thoát
  //Process:
  //B1: Khai báo hằng số và các biến
  const double PI = 3.14159;
  int choice;
  double r, length, width, a, b;
  //B2: Hiển thị menu và nhập lựa chọn
  cout<<"========== MENU =========="<<endl;
  cout<<"1. Tinh dien tich hinh tron"<<endl;
  cout<<"2. Tinh dien tich hinh chu nhat"<<endl;
  cout<<"3. Tinh dien tich hinh tam giac vuong"<<endl;
  cout<<"4. Thoat"<<endl;
  cout<<"Nhap lua chon [1-4]: ";
  cin>> choice;
  cout<< fixed << setprecision(2);
  //B3: Dùng switch thực hiện chức năng theo lựa chọn
  switch(choice){
    case 1:
      cout<<"Nhap ban kinh r: ";
      cin>> r;
      if(cin.fail() || r < 0){
        cout<<"Loi: ban kinh khong duoc am";
      } else {
        cout<<"Dien tich hinh tron: "<< PI * r * r;
      }
      break;
    case 2:
      cout<<"Nhap chieu dai: ";
      cin>> length;
      cout<<"Nhap chieu rong: ";
      cin>> width;
      if(cin.fail() || length < 0 || width < 0){
        cout<<"Loi: chieu dai va chieu rong khong duoc am";
      } else {
        cout<<"Dien tich hinh chu nhat: "<< length * width;
      }
      break;
    case 3:
      cout<<"Nhap canh goc vuong a: ";
      cin>> a;
      cout<<"Nhap canh goc vuong b: ";
      cin>> b;
      if(cin.fail() || a < 0 || b < 0){
        cout<<"Loi: do dai canh khong duoc am";
      } else {
        cout<<"Dien tich tam giac vuong: "<< 0.5 * a * b;
      }
      break;
    case 4:
      cout<<"Tam biet!";
      break;
    default:
      cout<<"Lua chon khong hop le. Vui long chon tu 1 den 4";
  }
  return 0;
}

#include <iostream>
#include <iomanip> // dùng fixed và setprecision để làm tròn 4 chữ số thập phân
using namespace std;
int main(){
  //Input: Lựa chọn môi trường - choice (1-3), khoảng cách (feet) - distance
  //Output: Thời gian âm thanh truyền hết khoảng cách - time (giây, 4 chữ số thập phân)
  //Process:
  //B1: Khai báo hằng số và các biến
  const double AIR = 1100, WATER = 4900, STEEL = 16400; // feet/giây
  int choice;
  double distance, speed, time;
  //B2: Hiển thị menu và nhập lựa chọn
  cout<<"========== MENU =========="<<endl;
  cout<<"1. Khong khi"<<endl;
  cout<<"2. Nuoc"<<endl;
  cout<<"3. Thep"<<endl;
  cout<<"Moi ban nhap lua chon (1-3): ";
  cin>> choice;
  //B3: Dùng switch xác định tốc độ, lựa chọn sai thì báo lỗi
  switch(choice){
    case 1: speed = AIR;   break;
    case 2: speed = WATER; break;
    case 3: speed = STEEL; break;
    default:
      cout<<"Loi: lua chon khong hop le";
      return 0;
  }
  //B4: Nhập khoảng cách và kiểm tra không nhỏ hơn 0
  cout<<"Nhap khoang cach (feet): ";
  cin>> distance;
  if(cin.fail() || distance < 0){
    cout<<"Loi: khoang cach khong duoc nho hon 0";
    return 0;
  }
  //B5: Thời gian = khoảng cách / tốc độ, in ra 4 chữ số thập phân
  time = distance / speed;
  cout<< fixed << setprecision(4);
  cout<<"Thoi gian can thiet: "<< time <<" giay";
  return 0;
}

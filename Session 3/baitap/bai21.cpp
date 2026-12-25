#include <iostream>
#include <iomanip> // dùng fixed và setprecision để làm tròn 2 chữ số thập phân
using namespace std;
int main(){
  //Input: Lựa chọn loại khí - choice (1-4), thời gian (giây) - seconds
  //Output: Khoảng cách từ nguồn phát âm thanh đến vị trí phát hiện - distance (mét)
  //Process:
  //B1: Khai báo hằng số và các biến
  const double CO2 = 258.0, AIR = 331.5, HELIUM = 972.2, HYDROGEN = 1270.0; // m/s
  int choice;
  double seconds, speed, distance;
  //B2: Hiển thị menu và nhập lựa chọn
  cout<<"========== MENU =========="<<endl;
  cout<<"1. Carbon Dioxide"<<endl;
  cout<<"2. Khong khi"<<endl;
  cout<<"3. Helium"<<endl;
  cout<<"4. Hydro"<<endl;
  cout<<"Moi ban nhap lua chon (1-4): ";
  cin>> choice;
  //B3: Dùng switch xác định tốc độ, lựa chọn sai thì báo lỗi
  switch(choice){
    case 1: speed = CO2;      break;
    case 2: speed = AIR;      break;
    case 3: speed = HELIUM;   break;
    case 4: speed = HYDROGEN; break;
    default:
      cout<<"Loi: lua chon khong hop le";
      return 0;
  }
  //B4: Nhập thời gian và kiểm tra trong khoảng 0..30 giây
  cout<<"Nhap so giay (0-30): ";
  cin>> seconds;
  if(cin.fail() || seconds < 0 || seconds > 30){
    cout<<"Loi: thoi gian phai tu 0 den 30 giay";
    return 0;
  }
  //B5: Khoảng cách = tốc độ * thời gian, in kết quả
  distance = speed * seconds;
  cout<< fixed << setprecision(2);
  cout<<"Khoang cach tu nguon phat: "<< distance <<" m";
  return 0;
}

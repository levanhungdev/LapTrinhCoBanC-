#include <iostream>
#include <iomanip> // dùng fixed và setprecision để làm tròn 2 chữ số thập phân
using namespace std;
int main(){
  //Input: Khối lượng của đồ vật (kg) - mass (nhập từ bàn phím)
  //Output: Trọng lượng - weight (N), thông báo vật quá nặng / quá nhẹ
  //Process:
  //B1: Khai báo các biến
  double mass, weight;
  //B2: Nhập khối lượng
  cout<<"Nhap khoi luong cua vat (kg): ";
  cin>> mass;
  //B3: Kiểm tra khối lượng phải lớn hơn 0
  if(cin.fail() || mass <= 0){
    cout<<"Loi: khoi luong phai lon hon 0";
    return 0;
  }
  //B4: Tính trọng lượng = khối lượng * 9.8
  weight = mass * 9.8;
  cout<< fixed << setprecision(2);
  cout<<"Trong luong cua vat: "<< weight <<" N"<<endl;
  //B5: Trên 100 là quá nặng, nhỏ hơn 10 là quá nhẹ
  if(weight > 100){
    cout<<"Vat qua nang";
  } else if(weight < 10){
    cout<<"Vat qua nhe";
  }
  return 0;
}

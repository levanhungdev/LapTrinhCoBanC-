#include <iostream>
#include <iomanip> // dùng fixed và setprecision để làm tròn 2 chữ số thập phân
using namespace std;
int main(){
  //Input: Trọng lượng gói hàng (kg) - weight, khoảng cách vận chuyển (dặm) - distance
  //Output: Mức phí trên mỗi dặm - rate, tổng phí vận chuyển - charges
  //Bảng phí: < 2kg: 1.10$; 2-6kg: 2.20$; trên 6-10kg: 3.70$; trên 10-20kg: 4.80$ (mỗi dặm)
  //Process:
  //B1: Khai báo các biến
  double weight, distance, rate, charges;
  //B2: Nhập trọng lượng và khoảng cách
  cout<<"Nhap trong luong goi hang (kg): ";
  cin>> weight;
  cout<<"Nhap khoang cach van chuyen (dam): ";
  cin>> distance;
  //B3: Kiểm tra dữ liệu: trọng lượng trong (0, 20], khoảng cách trong [10, 3000]
  if(cin.fail()){
    cout<<"Loi: du lieu nhap khong hop le";
  } else if(weight <= 0 || weight > 20){
    cout<<"Loi: trong luong phai lon hon 0 va khong qua 20 kg";
  } else if(distance < 10 || distance > 3000){
    cout<<"Loi: khoang cach phai tu 10 den 3000 dam";
  } else {
    //B4: Xác định mức phí theo trọng lượng
    if(weight < 2){
      rate = 1.10;
    } else if(weight <= 6){
      rate = 2.20;
    } else if(weight <= 10){
      rate = 3.70;
    } else {
      rate = 4.80;
    }
    //B5: Tính phí = mức phí * khoảng cách và in kết quả
    charges = rate * distance;
    cout<< fixed << setprecision(2);
    cout<<"Muc phi: $"<< rate <<" / dam"<<endl;
    cout<<"Phi van chuyen: $"<< charges;
  }
  return 0;
}

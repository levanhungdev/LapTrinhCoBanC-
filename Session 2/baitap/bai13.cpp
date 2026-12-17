#include <iostream>
#include <iomanip> // dùng fixed, showpoint và setprecision để định dạng số tiền
using namespace std;
int main(){
  //Input: Số tiền U.S. dollar - dollars (nhập từ bàn phím)
  //Output: Số tiền yen Nhật - yen, số tiền euro - euros
  //Process:
  //B1: Khai báo hằng số tỉ lệ chuyển đổi (theo tỉ lệ cho trong đề) và 3 biến
  const double YEN_PER_DOLLAR = 98.93;
  const double EUROS_PER_DOLLAR = 0.74;
  double dollars, yen, euros;
  //B2: Nhập số tiền dollar
  cout<<"Enter the amount in U.S. dollars: $";
  cin>> dollars;
  //B3: Đổi sang yen và euro = số dollar * tỉ lệ chuyển đổi
  yen = dollars * YEN_PER_DOLLAR;
  euros = dollars * EUROS_PER_DOLLAR;
  //B4: In ra kết quả (2 chữ số thập phân, showpoint để luôn hiện dấu thập phân)
  cout<< fixed << showpoint << setprecision(2);
  cout<<"Japanese yen: "<< yen <<endl;
  cout<<"Euros: "<< euros;
  return 0;
}

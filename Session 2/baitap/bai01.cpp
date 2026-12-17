#include <iostream>
using namespace std;
int main(){
  //Input: Số gallon xăng bình chứa được - gallons, số dặm đi được khi đầy bình - miles (nhập từ bàn phím)
  //Output: Số dặm đi được trên mỗi gallon - mpg
  //Process:
  //B1: Khai báo 3 biến
  double gallons, miles, mpg;
  //B2: Nhập dữ liệu từ bàn phím
  cout<<"Enter the number of gallons the tank can hold: ";
  cin>> gallons;
  cout<<"Enter the number of miles on a full tank: ";
  cin>> miles;
  //B3: Tính số dặm mỗi gallon = số dặm / số gallon
  mpg = miles / gallons;
  //B4: In ra kết quả
  cout<<"Miles per gallon: "<< mpg;
  return 0;
}

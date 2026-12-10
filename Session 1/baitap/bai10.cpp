#include <iostream>
using namespace std;
int main(){
  //Input: 15 (gallon); 375 (dặm);
  //Output: Số dặm trên mỗi gallon - mpg
  //Process:
  //B1: Khai báo 3 biến
  double gallons, miles, mpg;
  //B2: Gán giá trị
  gallons = 15;
  miles = 375;
  //B3: Tính số dặm mỗi gallon = số dặm / số gallon
  mpg = miles / gallons;
  //B4: In ra kết quả
  cout<<"Miles per gallon: "<< mpg;
  return 0;
}

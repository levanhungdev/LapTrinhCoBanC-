#include <iostream>
using namespace std;
int main(){
  //Input: 340 (feet vuông / gallon); 6 (chiều cao); 100 (chiều dài); 2 (số lớp sơn);
  //Output: Số gallon sơn cần - gallonsNeeded
  //Process:
  //B1: Khai báo các biến
  double coveragePerGallon, height, length, area, gallonsNeeded;
  int coats;
  //B2: Gán giá trị
  coveragePerGallon = 340;
  height = 6;
  length = 100;
  coats = 2;
  //B3: Tính diện tích hàng rào = cao * dài
  area = height * length;
  //B4: Tính số gallon = diện tích * số lớp / số feet vuông mỗi gallon
  gallonsNeeded = area * coats / coveragePerGallon;
  //B5: In ra kết quả
  cout<<"Gallons of paint needed: "<< gallonsNeeded;
  return 0;
}

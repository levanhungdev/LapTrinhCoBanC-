#include <iostream>
#include <iomanip> // dùng fixed và setprecision để làm tròn 1 chữ số thập phân
#include <cmath>   // dùng hàm pow để tính bình phương
using namespace std;
int main(){
  //Input: Đường kính chiếc pizza (inches) - diameter (nhập từ bàn phím)
  //Output: Số miếng cắt - slices
  //Process:
  //B1: Khai báo hằng số (số pi; diện tích mỗi miếng 14.125) và các biến
  const double PI = 3.14159, SLICE_AREA = 14.125;
  double diameter, radius, area, slices;
  //B2: Nhập đường kính chiếc pizza
  cout<<"Enter the diameter of the pizza (inches): ";
  cin>> diameter;
  //B3: Tính bán kính = đường kính / 2
  radius = diameter / 2;
  //B4: Tính diện tích pizza = PI * bán kính bình phương
  area = PI * pow(radius, 2);
  //B5: Tính số miếng cắt = diện tích pizza / 14.125
  slices = area / SLICE_AREA;
  //B6: In ra kết quả (1 chữ số thập phân)
  cout<< fixed << setprecision(1);
  cout<<"The pizza should be divided into "<< slices <<" slices.";
  return 0;
}

#include <iostream>
#include <iomanip> // dùng fixed và setprecision để làm tròn 4 chữ số thập phân
#include <cmath>   // dùng các hàm sin, cos, tan
using namespace std;
int main(){
  //Input: Góc tính bằng radians - angle (nhập từ bàn phím)
  //Output: Giá trị sine - sineValue, cosine - cosineValue, tangent - tangentValue
  //Process:
  //B1: Khai báo 4 biến
  double angle, sineValue, cosineValue, tangentValue;
  //B2: Nhập góc (đơn vị radians)
  cout<<"Enter an angle in radians: ";
  cin>> angle;
  //B3: Tính sin, cos, tan bằng hàm có sẵn trong thư viện cmath
  sineValue = sin(angle);
  cosineValue = cos(angle);
  tangentValue = tan(angle);
  //B4: In ra kết quả (4 chữ số thập phân)
  cout<< fixed << setprecision(4);
  cout<<"Sine: "<< sineValue <<endl;
  cout<<"Cosine: "<< cosineValue <<endl;
  cout<<"Tangent: "<< tangentValue;
  return 0;
}

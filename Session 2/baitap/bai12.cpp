#include <iostream>
using namespace std;
int main(){
  //Input: Nhiệt độ theo độ C - celsius (nhập từ bàn phím)
  //Output: Nhiệt độ theo độ F - fahrenheit
  //Process:
  //B1: Khai báo 2 biến
  double celsius, fahrenheit;
  //B2: Nhập nhiệt độ theo độ C
  cout<<"Enter the temperature in Celsius: ";
  cin>> celsius;
  //B3: Tính độ F theo công thức F = 9/5 * C + 32
  //    (viết 9.0 / 5 vì 9 / 5 là chia số nguyên, kết quả chỉ bằng 1)
  fahrenheit = 9.0 / 5 * celsius + 32;
  //B4: In ra kết quả
  cout<< celsius <<" C = "<< fahrenheit <<" F";
  return 0;
}

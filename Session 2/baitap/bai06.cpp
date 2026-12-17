#include <iostream>
#include <iomanip> // dùng fixed và setprecision để làm tròn 2 chữ số thập phân
using namespace std;
int main(){
  //Input: Số chiếc bánh muốn làm - cookies (nhập từ bàn phím)
  //Output: Số cốc đường - sugar, số cốc bơ - butter, số cốc bột - flour
  //Process:
  //B1: Khai báo hằng số theo công thức gốc (làm được 48 chiếc bánh) và các biến
  const double SUGAR_CUPS = 1.5, BUTTER_CUPS = 1, FLOUR_CUPS = 2.75;
  const double COOKIES_PER_RECIPE = 48;
  int cookies;
  double ratio, sugar, butter, flour;
  //B2: Nhập số chiếc bánh muốn làm
  cout<<"Enter the number of cookies you want to make: ";
  cin>> cookies;
  //B3: Tính tỉ lệ so với công thức gốc = số bánh muốn làm / 48
  ratio = cookies / COOKIES_PER_RECIPE;
  //B4: Tính lượng từng thành phần = lượng gốc * tỉ lệ
  sugar = SUGAR_CUPS * ratio;
  butter = BUTTER_CUPS * ratio;
  flour = FLOUR_CUPS * ratio;
  //B5: In ra kết quả
  cout<< fixed << setprecision(2);
  cout<<"Ingredients for "<< cookies <<" cookies:"<<endl;
  cout<<"Sugar: "<< sugar <<" cups"<<endl;
  cout<<"Butter: "<< butter <<" cups"<<endl;
  cout<<"Flour: "<< flour <<" cups";
  return 0;
}

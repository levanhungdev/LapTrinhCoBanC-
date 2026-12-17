#include <iostream>
#include <cmath> // dùng hàm pow để tính bình phương, hàm ceil để làm tròn lên
using namespace std;
int main(){
  //Input: Số người dự tiệc - people, đường kính loại pizza sẽ mua (inches) - diameter (nhập từ bàn phím)
  //Output: Số chiếc pizza cần mua - pizzas
  //Process:
  //B1: Khai báo hằng số (số pi; diện tích mỗi miếng 14.125; mỗi người ăn 4 miếng) và các biến
  const double PI = 3.14159, SLICE_AREA = 14.125;
  const int SLICES_PER_PERSON = 4;
  int people, pizzas;
  double diameter, radius, area, slicesPerPizza, slicesNeeded;
  //B2: Nhập dữ liệu
  cout<<"Enter the number of people attending the party: ";
  cin>> people;
  cout<<"Enter the diameter of the pizzas to be ordered (inches): ";
  cin>> diameter;
  //B3: Tính số miếng của mỗi chiếc pizza (giống bài 20)
  radius = diameter / 2;
  area = PI * pow(radius, 2);
  slicesPerPizza = area / SLICE_AREA;
  //B4: Tính số miếng cần có = số người * 4
  slicesNeeded = people * SLICES_PER_PERSON;
  //B5: Tính số pizza = số miếng cần có / số miếng mỗi chiếc
  //    (dùng ceil làm tròn lên vì phải mua nguyên chiếc và đủ cho mọi người)
  pizzas = ceil(slicesNeeded / slicesPerPizza);
  //B6: In ra kết quả
  cout<<"Number of pizzas to buy: "<< pizzas;
  return 0;
}

#include <iostream>
using namespace std;
int main(){
  //Input: Số bánh đã ăn - cookiesEaten (nhập từ bàn phím)
  //Output: Tổng số calories đã tiêu thụ - totalCalories
  //Process:
  //B1: Khai báo hằng số (30 bánh/túi; 10 khẩu phần/túi; 300 calories/khẩu phần) và các biến
  const double COOKIES_PER_BAG = 30, SERVINGS_PER_BAG = 10, CALORIES_PER_SERVING = 300;
  double cookiesEaten, cookiesPerServing, caloriesPerCookie, totalCalories;
  //B2: Nhập số bánh đã ăn
  cout<<"Enter the number of cookies you ate: ";
  cin>> cookiesEaten;
  //B3: Tính số bánh mỗi khẩu phần = 30 / 10
  cookiesPerServing = COOKIES_PER_BAG / SERVINGS_PER_BAG;
  //B4: Tính số calories mỗi chiếc bánh = 300 / số bánh mỗi khẩu phần
  caloriesPerCookie = CALORIES_PER_SERVING / cookiesPerServing;
  //B5: Tính tổng calories = số bánh đã ăn * calories mỗi chiếc
  totalCalories = cookiesEaten * caloriesPerCookie;
  //B6: In ra kết quả
  cout<<"Total calories consumed: "<< totalCalories;
  return 0;
}

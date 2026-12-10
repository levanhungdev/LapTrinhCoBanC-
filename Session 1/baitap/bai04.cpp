#include <iostream>
#include <iomanip> // dùng fixed và setprecision để làm tròn 2 chữ số thập phân
using namespace std;
int main(){
  //Input: 88.67; 0.0675 (6.75%); 0.20 (20%);
  //Output: Chi phí bữa ăn - mealCost, tiền thuế - tax, tiền tip - tip, tổng hóa đơn - totalBill
  //Process:
  //B1: Khai báo các biến
  double mealCost, percentTax, percentTip, tax, tip, totalBill;
  //B2: Gán giá trị
  mealCost = 88.67;
  percentTax = 0.0675;
  percentTip = 0.20;
  //B3: Tính tiền thuế = chi phí bữa ăn * 6.75%
  tax = mealCost * percentTax;
  //B4: Tính tiền tip = (chi phí bữa ăn + thuế) * 20%
  tip = (mealCost + tax) * percentTip;
  //B5: Tính tổng hóa đơn = bữa ăn + thuế + tip
  totalBill = mealCost + tax + tip;
  //B6: In ra kết quả (làm tròn 2 chữ số thập phân)
  cout<< fixed << setprecision(2);
  cout<<"Meal cost: $"<< mealCost <<endl;
  cout<<"Tax: $"<< tax <<endl;
  cout<<"Tip: $"<< tip <<endl;
  cout<<"Total bill: $"<< totalBill;
  return 0;
}

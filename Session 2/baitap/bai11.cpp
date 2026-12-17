#include <iostream>
#include <iomanip> // dùng fixed và setprecision để làm tròn 2 chữ số thập phân
using namespace std;
int main(){
  //Input: Chi phí hàng tháng: khoản vay - loan, bảo hiểm - insurance, xăng - gas,
  //       dầu - oil, lốp - tires, bảo dưỡng - maintenance (nhập từ bàn phím)
  //Output: Tổng chi phí hàng tháng - monthlyCost, tổng chi phí hàng năm - annualCost
  //Process:
  //B1: Khai báo 8 biến
  double loan, insurance, gas, oil, tires, maintenance;
  double monthlyCost, annualCost;
  //B2: Nhập 6 khoản chi phí hàng tháng
  cout<<"Enter the monthly loan payment: $";
  cin>> loan;
  cout<<"Enter the monthly insurance cost: $";
  cin>> insurance;
  cout<<"Enter the monthly gas cost: $";
  cin>> gas;
  cout<<"Enter the monthly oil cost: $";
  cin>> oil;
  cout<<"Enter the monthly tires cost: $";
  cin>> tires;
  cout<<"Enter the monthly maintenance cost: $";
  cin>> maintenance;
  //B3: Tính tổng chi phí hàng tháng = cộng 6 khoản chi phí
  monthlyCost = loan + insurance + gas + oil + tires + maintenance;
  //B4: Tính tổng chi phí hàng năm = chi phí hàng tháng * 12
  annualCost = monthlyCost * 12;
  //B5: In ra kết quả
  cout<< fixed << setprecision(2);
  cout<<"Total monthly cost: $"<< monthlyCost <<endl;
  cout<<"Total annual cost: $"<< annualCost;
  return 0;
}

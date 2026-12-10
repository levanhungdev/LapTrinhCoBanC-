#include <iostream>
using namespace std;
int main(){
  //Input: 2200 (tiền mỗi kỳ lương); 26 (số kỳ lương trong năm);
  //Output: Tổng lương cả năm - annualPay
  //Process:
  //B1: Khai báo 3 biến
  double payAmount, annualPay;
  int payPeriods;
  //B2: Gán giá trị
  payAmount = 2200;
  payPeriods = 26;
  //B3: Tính lương cả năm = tiền mỗi kỳ * số kỳ
  annualPay = payAmount * payPeriods;
  //B4: In ra kết quả
  cout<<"Annual pay: $"<< annualPay;
  return 0;
}

#include <iostream>
#include <iomanip> // dùng fixed, setprecision, setw, left và right để căn cột báo cáo
#include <cmath>   // dùng hàm pow để tính lũy thừa
using namespace std;
int main(){
  //Input: Tiền gốc - principal, lãi suất năm (%) - ratePercent, số lần lãi gộp trong năm - times (nhập từ bàn phím)
  //Output: Tiền lãi - interest, số dư sau một năm - amount
  //Process:
  //B1: Khai báo các biến
  double principal, ratePercent, rate, amount, interest;
  int times;
  //B2: Nhập dữ liệu
  cout<<"Enter the principal: $";
  cin>> principal;
  cout<<"Enter the annual interest rate (%): ";
  cin>> ratePercent;
  cout<<"Enter the number of times the interest is compounded: ";
  cin>> times;
  //B3: Đổi lãi suất từ phần trăm sang số thập phân (4.25% = 0.0425)
  rate = ratePercent / 100;
  //B4: Tính số dư theo công thức Amount = Principal * (1 + Rate / T)^T
  amount = principal * pow(1 + rate / times, times);
  //B5: Tính tiền lãi = số dư - tiền gốc
  interest = amount - principal;
  //B6: In ra báo cáo (cột chữ căn trái, cột số căn phải)
  cout<< fixed << setprecision(2);
  cout<< left << setw(20) <<"Interest Rate:" << right << setw(11) << ratePercent <<"%"<<endl;
  cout<< left << setw(20) <<"Times Compounded:" << right << setw(11) << times <<endl;
  cout<< left << setw(20) <<"Principal:" <<"$"<< right << setw(10) << principal <<endl;
  cout<< left << setw(20) <<"Interest:" <<"$"<< right << setw(10) << interest <<endl;
  cout<< left << setw(20) <<"Amount in Savings:" <<"$"<< right << setw(10) << amount;
  return 0;
}

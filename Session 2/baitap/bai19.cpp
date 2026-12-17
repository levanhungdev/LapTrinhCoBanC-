#include <iostream>
#include <iomanip> // dùng fixed, setprecision, setw, left và right để căn cột báo cáo
#include <cmath>   // dùng hàm pow để tính lũy thừa
using namespace std;
int main(){
  //Input: Số tiền vay - loanAmount, lãi suất năm (%) - annualPercent, số lần thanh toán - payments (nhập từ bàn phím)
  //Output: Tiền trả mỗi tháng - monthlyPayment, tổng tiền đã trả - amountPaid, tiền lãi đã trả - interestPaid
  //Process:
  //B1: Khai báo các biến
  double loanAmount, annualPercent, monthlyPercent, rate, power;
  double monthlyPayment, amountPaid, interestPaid;
  int payments;
  //B2: Nhập dữ liệu
  cout<<"Enter the loan amount: $";
  cin>> loanAmount;
  cout<<"Enter the annual interest rate (%): ";
  cin>> annualPercent;
  cout<<"Enter the number of payments: ";
  cin>> payments;
  //B3: Tính lãi suất tháng = lãi suất năm / 12, rồi đổi sang số thập phân (1% = 0.01)
  monthlyPercent = annualPercent / 12;
  rate = monthlyPercent / 100;
  //B4: Tính (1 + Rate)^N và lưu vào biến power vì công thức dùng 2 lần
  power = pow(1 + rate, payments);
  //B5: Tính tiền trả mỗi tháng theo công thức Payment = Rate * (1 + Rate)^N / ((1 + Rate)^N - 1) * L
  monthlyPayment = rate * power / (power - 1) * loanAmount;
  //B6: Tính tổng tiền đã trả = tiền trả mỗi tháng * số lần thanh toán
  amountPaid = monthlyPayment * payments;
  //B7: Tính tiền lãi = tổng tiền đã trả - số tiền vay
  interestPaid = amountPaid - loanAmount;
  //B8: In ra báo cáo (cột chữ căn trái, cột số căn phải)
  cout<< fixed << setprecision(2);
  cout<< left << setw(25) <<"Loan Amount:" <<"$"<< right << setw(10) << loanAmount <<endl;
  //    (defaultfloat tắt fixed để lãi suất hiện 1% thay vì 1.00%, sau đó bật lại fixed)
  cout<< defaultfloat << setprecision(4);
  cout<< left << setw(25) <<"Monthly Interest Rate:" << right << setw(11) << monthlyPercent <<"%"<<endl;
  cout<< fixed << setprecision(2);
  cout<< left << setw(25) <<"Number of Payments:" << right << setw(11) << payments <<endl;
  cout<< left << setw(25) <<"Monthly Payment:" <<"$"<< right << setw(10) << monthlyPayment <<endl;
  cout<< left << setw(25) <<"Amount Paid Back:" <<"$"<< right << setw(10) << amountPaid <<endl;
  cout<< left << setw(25) <<"Interest Paid:" <<"$"<< right << setw(10) << interestPaid;
  return 0;
}

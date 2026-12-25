#include <iostream>
#include <iomanip> // dùng fixed và setprecision để làm tròn 2 chữ số thập phân
using namespace std;
int main(){
  //Input: Số dư tài khoản - balance, số séc sử dụng trong tháng - checks
  //Output: Phí hàng tháng, phí séc, phí số dư thấp, tổng phí
  //Phí séc: dưới 20 séc: 0.10$/séc; 20-39: 0.08$; 40-59: 0.06$; từ 60 trở lên: 0.04$
  //(đề ghi "không quá 20" và "20 đến 39" bị trùng ở 20, chọn 20 séc thuộc mức 0.08$)
  //Process:
  //B1: Khai báo hằng số và các biến
  const double MONTHLY_FEE = 10.0;
  const double LOW_BALANCE_FEE = 15.0;
  const double MIN_BALANCE = 400.0;
  double balance, checkRate, checkFee, lowFee, totalFee;
  int checks;
  //B2: Nhập số dư và số séc
  cout<<"Nhap so du tai khoan: $";
  cin>> balance;
  cout<<"Nhap so sec da dung trong thang: ";
  cin>> checks;
  //B3: Kiểm tra không chấp nhận số âm
  if(cin.fail() || balance < 0 || checks < 0){
    cout<<"Loi: khong chap nhan so am";
    return 0;
  }
  //B4: Xác định đơn giá mỗi séc theo số lượng séc
  if(checks < 20){
    checkRate = 0.10;
  } else if(checks < 40){
    checkRate = 0.08;
  } else if(checks < 60){
    checkRate = 0.06;
  } else {
    checkRate = 0.04;
  }
  checkFee = checks * checkRate;
  //B5: Số dư dưới 400$ thì tính thêm 15$
  if(balance < MIN_BALANCE){
    lowFee = LOW_BALANCE_FEE;
  } else {
    lowFee = 0;
  }
  //B6: Tính tổng phí và in kết quả
  totalFee = MONTHLY_FEE + checkFee + lowFee;
  cout<< fixed << setprecision(2);
  cout<<"Phi hang thang: $"<< MONTHLY_FEE <<endl;
  cout<<"Phi sec ("<< checks <<" sec x $"<< checkRate <<"): $"<< checkFee <<endl;
  cout<<"Phi so du thap: $"<< lowFee <<endl;
  cout<<"Tong phi phai tra: $"<< totalFee;
  return 0;
}

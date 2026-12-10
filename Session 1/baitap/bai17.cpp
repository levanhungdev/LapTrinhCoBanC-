#include <iostream>
#include <iomanip> // dùng fixed và setprecision để làm tròn 2 chữ số thập phân
using namespace std;
int main(){
  //Input: 750 (cổ phiếu); 35.00 (giá mỗi cổ phiếu); 0.02 (hoa hồng 2%);
  //Output: Tiền cổ phiếu - stockCost, tiền hoa hồng - commission, tổng tiền - totalPaid
  //Process:
  //B1: Khai báo các biến
  int shares;
  double pricePerShare, percentCommission, stockCost, commission, totalPaid;
  //B2: Gán giá trị
  shares = 750;
  pricePerShare = 35.00;
  percentCommission = 0.02;
  //B3: Tính tiền cổ phiếu = số cổ phiếu * giá mỗi cổ phiếu
  stockCost = shares * pricePerShare;
  //B4: Tính tiền hoa hồng = tiền cổ phiếu * 2%
  commission = stockCost * percentCommission;
  //B5: Tính tổng tiền = tiền cổ phiếu + hoa hồng
  totalPaid = stockCost + commission;
  //B6: In ra kết quả
  cout<< fixed << setprecision(2);
  cout<<"Stock cost: $"<< stockCost <<endl;
  cout<<"Commission: $"<< commission <<endl;
  cout<<"Total paid: $"<< totalPaid;
  return 0;
}

#include <iostream>
#include <iomanip> // dùng fixed và setprecision để làm tròn 2 chữ số thập phân
using namespace std;
int main(){
  //Input: 1000 (cổ phiếu); 45.50 (giá mua); 56.90 (giá bán); 0.02 (hoa hồng 2%);
  //Output: Tiền mua cổ phiếu - purchaseAmount, hoa hồng khi mua - purchaseCommission,
  //        tiền bán cổ phiếu - saleAmount, hoa hồng khi bán - saleCommission, lợi nhuận - profit
  //Process:
  //B1: Khai báo các biến
  int shares;
  double purchasePrice, salePrice, percentCommission;
  double purchaseAmount, purchaseCommission, saleAmount, saleCommission, profit;
  //B2: Gán giá trị
  shares = 1000;
  purchasePrice = 45.50;
  salePrice = 56.90;
  percentCommission = 0.02;
  //B3: Tính tiền mua = số cổ phiếu * giá mua, hoa hồng mua = tiền mua * 2%
  purchaseAmount = shares * purchasePrice;
  purchaseCommission = purchaseAmount * percentCommission;
  //B4: Tính tiền bán = số cổ phiếu * giá bán, hoa hồng bán = tiền bán * 2%
  saleAmount = shares * salePrice;
  saleCommission = saleAmount * percentCommission;
  //B5: Tính lợi nhuận = tiền bán - tiền mua - hai khoản hoa hồng (số âm nghĩa là lỗ)
  profit = saleAmount - purchaseAmount - purchaseCommission - saleCommission;
  //B6: In ra kết quả
  cout<< fixed << setprecision(2);
  cout<<"Amount paid for the stock: $"<< purchaseAmount <<endl;
  cout<<"Commission paid when buying: $"<< purchaseCommission <<endl;
  cout<<"Amount the stock sold for: $"<< saleAmount <<endl;
  cout<<"Commission paid when selling: $"<< saleCommission <<endl;
  cout<<"Profit: $"<< profit;
  return 0;
}

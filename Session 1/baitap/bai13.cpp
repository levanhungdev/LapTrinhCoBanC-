#include <iostream>
#include <iomanip> // dùng fixed và setprecision để làm tròn 2 chữ số thập phân
using namespace std;
int main(){
  //Input: 14.95 (chi phí); 0.35 (lợi nhuận 35%);
  //Output: Giá bán - sellingPrice
  //Process:
  //B1: Khai báo 4 biến
  double cost, percentProfit, profit, sellingPrice;
  //B2: Gán giá trị
  cost = 14.95;
  percentProfit = 0.35;
  //B3: Tính tiền lợi nhuận = chi phí * 35%
  profit = cost * percentProfit;
  //B4: Tính giá bán = chi phí + lợi nhuận
  sellingPrice = cost + profit;
  //B5: In ra kết quả
  cout<< fixed << setprecision(2);
  cout<<"Selling price: $"<< sellingPrice;
  return 0;
}

#include <iostream>
#include <iomanip> // dùng fixed và setprecision để làm tròn 2 chữ số thập phân
using namespace std;
int main(){
  //Input: Giá trị thực của tài sản - actualValue, thuế suất cho mỗi $100 giá trị đánh giá - taxRate (nhập từ bàn phím)
  //Output: Thuế bất động sản hàng năm - annualTax, hóa đơn thuế hàng quý - quarterlyTax
  //Process:
  //B1: Khai báo hằng số (đánh giá 60%; miễn thuế $5000; 4 quý) và các biến
  const double PERCENT_ASSESSED = 0.60, EXEMPTION = 5000;
  const int QUARTERS = 4;
  double actualValue, taxRate, assessedValue, taxableValue, annualTax, quarterlyTax;
  //B2: Nhập dữ liệu
  cout<<"Enter the actual value of the property: $";
  cin>> actualValue;
  cout<<"Enter the tax rate for each $100 of assessed value: $";
  cin>> taxRate;
  //B3: Tính giá trị đánh giá = giá trị thực * 60%
  assessedValue = actualValue * PERCENT_ASSESSED;
  //B4: Tính giá trị phải chịu thuế = giá trị đánh giá - 5000 được miễn
  taxableValue = assessedValue - EXEMPTION;
  //B5: Tính thuế hàng năm = giá trị chịu thuế / 100 * thuế suất
  annualTax = taxableValue / 100 * taxRate;
  //B6: Tính thuế hàng quý = thuế hàng năm / 4
  quarterlyTax = annualTax / QUARTERS;
  //B7: In ra kết quả
  cout<< fixed << setprecision(2);
  cout<<"Annual property tax: $"<< annualTax <<endl;
  cout<<"Quarterly tax bill: $"<< quarterlyTax;
  return 0;
}

#include <iostream>
#include <iomanip> // dùng fixed và setprecision để làm tròn 2 chữ số thập phân
using namespace std;
int main(){
  //Input: Giá trị thực của tài sản - actualValue (nhập từ bàn phím)
  //Output: Giá trị đánh giá - assessedValue, thuế tài sản - propertyTax
  //Process:
  //B1: Khai báo hằng số (đánh giá 60%; thuế 75 cent = 0.75 đô la cho mỗi $100) và 3 biến
  const double PERCENT_ASSESSED = 0.60, TAX_PER_100 = 0.75;
  double actualValue, assessedValue, propertyTax;
  //B2: Nhập giá trị thực của tài sản
  cout<<"Enter the actual value of the property: $";
  cin>> actualValue;
  //B3: Tính giá trị đánh giá = giá trị thực * 60%
  assessedValue = actualValue * PERCENT_ASSESSED;
  //B4: Tính thuế = giá trị đánh giá / 100 * 0.75
  propertyTax = assessedValue / 100 * TAX_PER_100;
  //B5: In ra kết quả
  cout<< fixed << setprecision(2);
  cout<<"Assessed value: $"<< assessedValue <<endl;
  cout<<"Property tax: $"<< propertyTax;
  return 0;
}

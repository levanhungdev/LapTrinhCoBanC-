#include <iostream>
#include <iomanip> // dùng fixed và setprecision để làm tròn 2 chữ số thập phân
using namespace std;
int main(){
  //Input: Chi phí thay thế tòa nhà - replacementCost (nhập từ bàn phím)
  //Output: Số tiền bảo hiểm tối thiểu nên mua - minimumInsurance
  //Process:
  //B1: Khai báo hằng số 80% và 2 biến
  const double PERCENT_INSURANCE = 0.80;
  double replacementCost, minimumInsurance;
  //B2: Nhập chi phí thay thế của tòa nhà
  cout<<"Enter the replacement cost of the building: $";
  cin>> replacementCost;
  //B3: Tính bảo hiểm tối thiểu = chi phí thay thế * 80%
  minimumInsurance = replacementCost * PERCENT_INSURANCE;
  //B4: In ra kết quả
  cout<< fixed << setprecision(2);
  cout<<"Minimum amount of insurance: $"<< minimumInsurance;
  return 0;
}

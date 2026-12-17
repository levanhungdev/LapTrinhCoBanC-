#include <iostream>
#include <iomanip> // dùng fixed, setprecision, setw, left và right để căn cột báo cáo
#include <string>
using namespace std;
int main(){
  //Input: Tháng - month, năm - year, tổng số tiền thu được tại máy tính tiền - totalCollected (nhập từ bàn phím)
  //Output: Doanh thu - sales, thuế quận - countyTax, thuế tiểu bang - stateTax, tổng thuế - totalTax
  //Process:
  //B1: Khai báo hằng số thuế (quận 2%, tiểu bang 4%) và các biến
  const double COUNTY_TAX_RATE = 0.02, STATE_TAX_RATE = 0.04;
  string month;
  int year;
  double totalCollected, sales, countyTax, stateTax, totalTax;
  //B2: Nhập dữ liệu
  cout<<"Enter the month: ";
  cin>> month;
  cout<<"Enter the year: ";
  cin>> year;
  cout<<"Enter the total amount collected: $";
  cin>> totalCollected;
  //B3: Tính doanh thu theo công thức S = T / 1.06
  sales = totalCollected / 1.06;
  //B4: Tính thuế quận, thuế tiểu bang và tổng thuế
  countyTax = sales * COUNTY_TAX_RATE;
  stateTax = sales * STATE_TAX_RATE;
  totalTax = countyTax + stateTax;
  //B5: In ra báo cáo (cột chữ căn trái, cột số căn phải)
  cout<< fixed << setprecision(2);
  cout<<"Month: "<< month <<" "<< year <<endl;
  cout<<"--------------------"<<endl;
  cout<< left << setw(20) <<"Total Collected:" <<"$"<< right << setw(10) << totalCollected <<endl;
  cout<< left << setw(20) <<"Sales:" <<"$"<< right << setw(10) << sales <<endl;
  cout<< left << setw(20) <<"County Sales Tax:" <<"$"<< right << setw(10) << countyTax <<endl;
  cout<< left << setw(20) <<"State Sales Tax:" <<"$"<< right << setw(10) << stateTax <<endl;
  cout<< left << setw(20) <<"Total Sales Tax:" <<"$"<< right << setw(10) << totalTax;
  return 0;
}

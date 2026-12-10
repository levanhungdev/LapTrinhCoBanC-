#include <iostream>
#include <iomanip> // dùng fixed và setprecision để in số lớn không bị dạng 4.988e+006
using namespace std;
int main(){
  //Input: 8600000 (8.6 triệu đô); 0.58 (58%);
  //Output: Doanh thu dự đoán của phòng sale East Coast - eastCoastSales
  //Process:
  //B1: Khai báo 3 biến
  double totalSales, percentEastCoast, eastCoastSales;
  //B2: Gán giá trị
  totalSales = 8600000;
  percentEastCoast = 0.58;
  //B3: Tính doanh thu phòng East Coast = tổng doanh thu * 58%
  eastCoastSales = totalSales * percentEastCoast;
  //B4: In ra kết quả
  cout<< fixed << setprecision(2);
  cout<<"East Coast sales: $"<< eastCoastSales;
  return 0;
}

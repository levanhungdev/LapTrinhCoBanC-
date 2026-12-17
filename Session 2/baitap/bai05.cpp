#include <iostream>
#include <iomanip> // dùng fixed và setprecision để làm tròn 2 chữ số thập phân
using namespace std;
int main(){
  //Input: Số nam - males, số nữ - females của một lớp (nhập từ bàn phím)
  //Output: Tỉ lệ phần trăm nam - percentMales, tỉ lệ phần trăm nữ - percentFemales
  //Process:
  //B1: Khai báo các biến
  int males, females, total;
  double percentMales, percentFemales;
  //B2: Nhập số lượng nam và nữ
  cout<<"Enter the number of males: ";
  cin>> males;
  cout<<"Enter the number of females: ";
  cin>> females;
  //B3: Tính sĩ số lớp = số nam + số nữ
  total = males + females;
  //B4: Tính tỉ lệ phần trăm (ép kiểu double để không bị chia lấy phần nguyên)
  percentMales = (double)males / total * 100;
  percentFemales = (double)females / total * 100;
  //B5: In ra kết quả
  cout<< fixed << setprecision(2);
  cout<<"Males: "<< percentMales <<"%"<<endl;
  cout<<"Females: "<< percentFemales <<"%";
  return 0;
}

#include <iostream>
#include <iomanip> // dùng fixed và setprecision để làm tròn 2 chữ số thập phân
using namespace std;
int main(){
  //Input: Gói cước - package (A, B, C), số phút đã dùng - minutes
  //Output: Tổng số tiền phải trả trong tháng - total
  //Gói A: 39.99$ gồm 450 phút, thêm 0.45$/phút | Gói B: 59.99$ gồm 900 phút, thêm 0.40$/phút
  //Gói C: 69.99$ không giới hạn phút
  //Process:
  //B1: Khai báo hằng số và các biến
  const double PRICE_A = 39.99, PRICE_B = 59.99, PRICE_C = 69.99;
  const int LIMIT_A = 450, LIMIT_B = 900;
  const double EXTRA_A = 0.45, EXTRA_B = 0.40;
  char package;
  int minutes;
  double total;
  //B2: Nhập gói cước và số phút
  cout<<"Nhap goi cuoc (A, B, C): ";
  cin>> package;
  cout<<"Nhap so phut da su dung: ";
  cin>> minutes;
  if(cin.fail() || minutes < 0){
    cout<<"Loi: so phut khong hop le";
    return 0;
  }
  //B3: Dùng switch tính tiền theo gói (chấp nhận cả chữ thường)
  switch(package){
    case 'A': case 'a':
      total = PRICE_A;
      if(minutes > LIMIT_A){
        total = total + (minutes - LIMIT_A) * EXTRA_A;
      }
      break;
    case 'B': case 'b':
      total = PRICE_B;
      if(minutes > LIMIT_B){
        total = total + (minutes - LIMIT_B) * EXTRA_B;
      }
      break;
    case 'C': case 'c':
      total = PRICE_C;
      break;
    default:
      cout<<"Loi: chi duoc chon goi A, B hoac C";
      return 0;
  }
  //B4: In ra kết quả
  cout<< fixed << setprecision(2);
  cout<<"Tong so tien phai tra: $"<< total;
  return 0;
}

#include <iostream>
using namespace std;
int main(){
  //Input: Số đồng penny (1 cent) - pennies, nickel (5 cent) - nickels,
  //       dime (10 cent) - dimes, quarter (25 cent) - quarters
  //Output: Thông báo thắng (đúng 1 đô la = 100 cent), hoặc lớn hơn / nhỏ hơn 1 đô la
  //Lưu ý: đề ghi quarter = 35 cent, nhưng thực tế 1 quarter = 25 cent (1/4 đô la)
  //Process:
  //B1: Khai báo hằng số và các biến
  const int PENNY = 1, NICKEL = 5, DIME = 10, QUARTER = 25, DOLLAR = 100;
  int pennies, nickels, dimes, quarters, total;
  //B2: Nhập số lượng từng loại đồng xu
  cout<<"Nhap so dong penny (1 cent): ";
  cin>> pennies;
  cout<<"Nhap so dong nickel (5 cent): ";
  cin>> nickels;
  cout<<"Nhap so dong dime (10 cent): ";
  cin>> dimes;
  cout<<"Nhap so dong quarter (25 cent): ";
  cin>> quarters;
  //B3: Kiểm tra số lượng đồng xu không được âm
  if(cin.fail() || pennies < 0 || nickels < 0 || dimes < 0 || quarters < 0){
    cout<<"Loi: so dong xu khong hop le";
    return 0;
  }
  //B4: Tính tổng số cent
  total = pennies * PENNY + nickels * NICKEL + dimes * DIME + quarters * QUARTER;
  cout<<"Tong cong: "<< total <<" cent"<<endl;
  //B5: So sánh với 1 đô la (100 cent)
  if(total == DOLLAR){
    cout<<"Chuc mung! Ban da thang tro choi";
  } else if(total > DOLLAR){
    cout<<"Tong so tien lon hon 1 do la. Ban thua!";
  } else {
    cout<<"Tong so tien nho hon 1 do la. Ban thua!";
  }
  return 0;
}

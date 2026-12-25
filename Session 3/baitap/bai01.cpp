#include <iostream>
using namespace std;
int main(){
  //Input: Hai số thực a, b (nhập từ bàn phím)
  //Output: Số lớn hơn - maxNum, số nhỏ hơn - minNum
  //Process:
  //B1: Khai báo các biến
  double a, b, maxNum, minNum;
  //B2: Nhập 2 số
  cout<<"Nhap so thu nhat: ";
  cin>> a;
  cout<<"Nhap so thu hai: ";
  cin>> b;
  //B3: Dùng toán tử điều kiện ( ? : ) để tìm số lớn và số nhỏ
  maxNum = (a > b) ? a : b;
  minNum = (a < b) ? a : b;
  //B4: In ra kết quả (nếu 2 số bằng nhau thì thông báo thêm)
  cout<<"So lon hon: "<< maxNum <<endl;
  cout<<"So nho hon: "<< minNum <<endl;
  cout<< ((a == b) ? "Hai so bang nhau" : "");
  return 0;
}

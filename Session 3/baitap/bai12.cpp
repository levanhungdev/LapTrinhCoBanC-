#include <iostream>
#include <iomanip> // dùng fixed và setprecision để làm tròn 2 chữ số thập phân
using namespace std;
int main(){
  //Input: Số lượng gói phần mềm mua - quantity (nhập từ bàn phím)
  //Output: Thành tiền trước chiết khấu, tiền chiết khấu, tổng chi phí
  //Bảng chiết khấu: 10-19: 20%, 20-49: 30%, 50-99: 40%, từ 100 trở lên: 50%, dưới 10: 0%
  //Process:
  //B1: Khai báo hằng số và các biến
  const double PRICE = 99.0;
  int quantity;
  double discountRate, subtotal, discount, total;
  //B2: Nhập số lượng
  cout<<"Nhap so luong goi phan mem: ";
  cin>> quantity;
  //B3: Kiểm tra số lượng phải lớn hơn 0
  if(cin.fail() || quantity <= 0){
    cout<<"Loi: so luong phai lon hon 0";
    return 0;
  }
  //B4: Xác định mức chiết khấu theo khoảng số lượng
  if(quantity >= 100){
    discountRate = 0.50;
  } else if(quantity >= 50){
    discountRate = 0.40;
  } else if(quantity >= 20){
    discountRate = 0.30;
  } else if(quantity >= 10){
    discountRate = 0.20;
  } else {
    discountRate = 0.0;
  }
  //B5: Tính tiền
  subtotal = quantity * PRICE;
  discount = subtotal * discountRate;
  total = subtotal - discount;
  //B6: In ra kết quả
  cout<< fixed << setprecision(2);
  cout<<"Thanh tien: $"<< subtotal <<endl;
  cout<<"Chiet khau ("<< discountRate * 100 <<"%): $"<< discount <<endl;
  cout<<"Tong chi phi: $"<< total;
  return 0;
}

#include <iostream>
using namespace std;
int main(){
  //Input: Chiều dài, chiều rộng của 2 hình chữ nhật - length1, width1, length2, width2
  //Output: Hình nào có diện tích lớn hơn, hoặc thông báo 2 hình bằng nhau
  //Process:
  //B1: Khai báo các biến
  double length1, width1, length2, width2, area1, area2;
  //B2: Nhập kích thước 2 hình chữ nhật
  cout<<"Nhap chieu dai hinh 1: ";
  cin>> length1;
  cout<<"Nhap chieu rong hinh 1: ";
  cin>> width1;
  cout<<"Nhap chieu dai hinh 2: ";
  cin>> length2;
  cout<<"Nhap chieu rong hinh 2: ";
  cin>> width2;
  //B3: Kiểm tra kích thước phải là số dương
  if(cin.fail() || length1 <= 0 || width1 <= 0 || length2 <= 0 || width2 <= 0){
    cout<<"Loi: chieu dai va chieu rong phai la so duong";
    return 0;
  }
  //B4: Tính diện tích = dài * rộng
  area1 = length1 * width1;
  area2 = length2 * width2;
  cout<<"Dien tich hinh 1: "<< area1 <<endl;
  cout<<"Dien tich hinh 2: "<< area2 <<endl;
  //B5: So sánh 2 diện tích và in kết quả
  if(area1 > area2){
    cout<<"Hinh 1 co dien tich lon hon";
  } else if(area2 > area1){
    cout<<"Hinh 2 co dien tich lon hon";
  } else {
    cout<<"Hai hinh co dien tich bang nhau";
  }
  return 0;
}

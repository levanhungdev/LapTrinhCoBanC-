#include <iostream>
using namespace std;
int main(){
  //Input: Tháng - month (1-12), năm - year (nhập từ bàn phím)
  //Output: Số ngày của tháng đó - days
  //Process:
  //B1: Khai báo các biến
  int month, year, days;
  bool isLeap;
  //B2: Nhập tháng và năm
  cout<<"Nhap vao 1 thang (1-12): ";
  cin>> month;
  cout<<"Nhap vao 1 nam: ";
  cin>> year;
  //B3: Kiểm tra dữ liệu hợp lệ
  if(cin.fail() || month < 1 || month > 12 || year <= 0){
    cout<<"Loi: thang hoac nam khong hop le";
    return 0;
  }
  //B4: Xác định năm nhuận
  //  - Năm chia hết cho 100: nhuận khi và chỉ khi chia hết cho 400
  //  - Năm không chia hết cho 100: nhuận khi và chỉ khi chia hết cho 4
  if(year % 100 == 0){
    isLeap = (year % 400 == 0);
  } else {
    isLeap = (year % 4 == 0);
  }
  //B5: Dùng switch để xác định số ngày của tháng
  switch(month){
    case 1: case 3: case 5: case 7: case 8: case 10: case 12:
      days = 31;
      break;
    case 4: case 6: case 9: case 11:
      days = 30;
      break;
    case 2:
      days = isLeap ? 29 : 28;
      break;
  }
  //B6: In ra kết quả
  cout<<"So ngay: "<< days;
  return 0;
}

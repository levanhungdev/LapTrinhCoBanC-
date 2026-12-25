#include <iostream>
using namespace std;
int main(){
  //Input: Số sách khách hàng đã mua - books (nhập từ bàn phím)
  //Output: Số điểm thưởng - points
  //Process:
  //B1: Khai báo các biến
  int books, points;
  //B2: Nhập số sách
  cout<<"Nhap so sach da mua: ";
  cin>> books;
  //B3: Kiểm tra số sách không được âm
  if(cin.fail() || books < 0){
    cout<<"Loi: so sach khong hop le";
    return 0;
  }
  //B4: Xác định điểm thưởng (0, 1, 2, 3 là giá trị rời rạc nên dùng switch; từ 4 trở lên vào default)
  switch(books){
    case 0:  points = 0;  break;
    case 1:  points = 5;  break;
    case 2:  points = 15; break;
    case 3:  points = 30; break;
    default: points = 60;
  }
  //B5: In ra kết quả
  cout<<"So diem thuong: "<< points;
  return 0;
}

#include <iostream>
using namespace std;
int main(){
  //Input: Ngày - day, tháng - month, năm (2 chữ số cuối) - year (nhập từ bàn phím)
  //Output: Thông báo ngày đó có phải ngày phép thuật hay không
  //Ngày phép thuật: tháng * ngày = năm (2 chữ số cuối). Ví dụ 6/10/60: 6 * 10 = 60
  //Process:
  //B1: Khai báo các biến
  int day, month, year;
  //B2: Nhập ngày, tháng, năm
  cout<<"Nhap ngay (1-31): ";
  cin>> day;
  cout<<"Nhap thang (1-12): ";
  cin>> month;
  cout<<"Nhap nam (2 chu so cuoi, 0-99): ";
  cin>> year;
  //B3: Kiểm tra dữ liệu hợp lệ
  if(cin.fail() || day < 1 || day > 31 || month < 1 || month > 12 || year < 0 || year > 99){
    cout<<"Loi: ngay, thang hoac nam khong hop le";
  }
  //B4: Nếu tháng * ngày = năm thì là ngày phép thuật, ngược lại thì không
  else if(month * day == year){
    cout<<"Ngay "<< month <<"/"<< day <<"/"<< year <<" la ngay phep thuat!";
  } else {
    cout<<"Ngay "<< month <<"/"<< day <<"/"<< year <<" khong phai ngay phep thuat.";
  }
  return 0;
}

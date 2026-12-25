#include <iostream>
#include <iomanip> // dùng fixed và setprecision để làm tròn 2 chữ số thập phân
#include <cmath>   // round
using namespace std;
int main(){
  //Input: Giờ bắt đầu cuộc gọi dạng HH.MM - startTime, số phút gọi - minutes
  //Output: Cước phí cuộc gọi - charge
  //Bảng giá (cent/phút): 00:00-06:59: 0.05 | 07:00-19:00: 0.45 | 19:01-23:59: 0.20
  //Process:
  //B1: Khai báo các biến
  double startTime, rate, charge;
  int hours, mins, hhmm, minutes;
  //B2: Nhập giờ bắt đầu và số phút gọi
  cout<<"Nhap gio bat dau (HH.MM, vi du 16.28): ";
  cin>> startTime;
  cout<<"Nhap so phut goi: ";
  cin>> minutes;
  if(cin.fail() || startTime < 0 || minutes <= 0){
    cout<<"Loi: du lieu nhap khong hop le";
    return 0;
  }
  //B3: Tách giờ và phút: phần nguyên là giờ, phần phân số * 100 là phút
  //    (dùng round vì số thực 16.28 lưu trong máy có thể là 16.27999...)
  hours = static_cast<int>(startTime);
  mins = static_cast<int>(round((startTime - static_cast<int>(startTime)) * 100));
  //B4: Kiểm tra giờ không lớn hơn 23 và phút không lớn hơn 59
  if(hours > 23 || mins > 59){
    cout<<"Loi: gio bat dau khong hop le (toi da 23.59, phut khong qua 59)";
    return 0;
  }
  //B5: Đổi về dạng số nguyên HHMM để so sánh khoảng thời gian, chọn đơn giá
  hhmm = hours * 100 + mins;
  if(hhmm <= 659){
    rate = 0.05;
  } else if(hhmm <= 1900){
    rate = 0.45;
  } else {
    rate = 0.20;
  }
  //B6: Cước phí = số phút * đơn giá, in kết quả
  charge = minutes * rate;
  cout<< fixed << setprecision(2);
  cout<<"Don gia: "<< rate <<" cent/phut"<<endl;
  cout<<"Cuoc phi: "<< charge <<" cent";
  return 0;
}

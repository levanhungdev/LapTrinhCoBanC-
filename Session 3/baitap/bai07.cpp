#include <iostream>
using namespace std;
int main(){
  //Input: Tổng số giây - totalSeconds (nhập từ bàn phím)
  //Output: Số ngày, giờ, phút, giây tương ứng (phần nào bằng 0 thì không in)
  //Process:
  //B1: Khai báo các biến và hằng số
  const int SECONDS_PER_DAY = 86400;   // 24 * 60 * 60
  const int SECONDS_PER_HOUR = 3600;   // 60 * 60
  const int SECONDS_PER_MINUTE = 60;
  long long totalSeconds, days, hours, minutes, seconds;
  //B2: Nhập số giây
  cout<<"Nhap so giay: ";
  cin>> totalSeconds;
  //B3: Kiểm tra số giây không được âm
  if(cin.fail() || totalSeconds < 0){
    cout<<"Loi: so giay khong hop le";
    return 0;
  }
  //B4: Tách ra ngày, giờ, phút, giây bằng phép chia lấy nguyên (/) và chia lấy dư (%)
  days = totalSeconds / SECONDS_PER_DAY;
  hours = totalSeconds % SECONDS_PER_DAY / SECONDS_PER_HOUR;
  minutes = totalSeconds % SECONDS_PER_HOUR / SECONDS_PER_MINUTE;
  seconds = totalSeconds % SECONDS_PER_MINUTE;
  //B5: In ra kết quả, phần nào bằng 0 thì bỏ qua
  cout<< totalSeconds <<" giay = ";
  if(totalSeconds == 0){
    cout<<"0 giay";
  }
  if(days != 0){
    cout<< days <<" ngay ";
  }
  if(hours != 0){
    cout<< hours <<" gio ";
  }
  if(minutes != 0){
    cout<< minutes <<" phut ";
  }
  if(seconds != 0){
    cout<< seconds <<" giay";
  }
  return 0;
}

#include <iostream>
#include <iomanip> // dùng fixed, showpoint và setprecision để định dạng số tiền
using namespace std;
int main(){
  //Input: Số vé hạng A - ticketsA, hạng B - ticketsB, hạng C - ticketsC (nhập từ bàn phím)
  //Output: Tổng số tiền thu được từ bán vé - totalIncome
  //Process:
  //B1: Khai báo hằng số giá vé và các biến
  const double PRICE_A = 15, PRICE_B = 12, PRICE_C = 9;
  int ticketsA, ticketsB, ticketsC;
  double totalIncome;
  //B2: Nhập số lượng vé bán được của mỗi hạng ghế
  cout<<"Enter the number of Class A tickets sold: ";
  cin>> ticketsA;
  cout<<"Enter the number of Class B tickets sold: ";
  cin>> ticketsB;
  cout<<"Enter the number of Class C tickets sold: ";
  cin>> ticketsC;
  //B3: Tính tổng tiền = tổng của (số vé * giá vé) từng hạng
  totalIncome = ticketsA * PRICE_A + ticketsB * PRICE_B + ticketsC * PRICE_C;
  //B4: In ra kết quả (2 chữ số thập phân, showpoint để luôn hiện dấu thập phân)
  cout<< fixed << showpoint << setprecision(2);
  cout<<"Total income: $"<< totalIncome;
  return 0;
}

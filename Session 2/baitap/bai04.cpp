#include <iostream>
#include <iomanip> // dùng fixed và setprecision để làm tròn 2 chữ số thập phân
#include <string>
using namespace std;
int main(){
  //Input: Tên 3 tháng - month1, month2, month3; lượng mưa mỗi tháng (inches) - rain1, rain2, rain3 (nhập từ bàn phím)
  //Output: Lượng mưa trung bình của 3 tháng - average
  //Process:
  //B1: Khai báo các biến
  string month1, month2, month3;
  double rain1, rain2, rain3, average;
  //B2: Nhập tên tháng và lượng mưa của từng tháng
  cout<<"Enter the name of month 1: ";
  cin>> month1;
  cout<<"Enter the rainfall for "<< month1 <<" (inches): ";
  cin>> rain1;
  cout<<"Enter the name of month 2: ";
  cin>> month2;
  cout<<"Enter the rainfall for "<< month2 <<" (inches): ";
  cin>> rain2;
  cout<<"Enter the name of month 3: ";
  cin>> month3;
  cout<<"Enter the rainfall for "<< month3 <<" (inches): ";
  cin>> rain3;
  //B3: Tính trung bình = tổng lượng mưa / 3
  average = (rain1 + rain2 + rain3) / 3;
  //B4: In ra kết quả
  cout<< fixed << setprecision(2);
  cout<<"The average rainfall for "<< month1 <<", "<< month2 <<", and "<< month3
      <<" is "<< average <<" inches.";
  return 0;
}

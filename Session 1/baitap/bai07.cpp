#include <iostream>
using namespace std;
int main(){
  //Input: 1.5 (mm/năm); 5; 7; 10 (số năm);
  //Output: Mức nước biển tăng sau 5 năm - rise5, sau 7 năm - rise7, sau 10 năm - rise10
  //Process:
  //B1: Khai báo các biến
  double risePerYear, rise5, rise7, rise10;
  //B2: Gán giá trị
  risePerYear = 1.5;
  //B3: Tính mức tăng = số mm mỗi năm * số năm
  rise5 = risePerYear * 5;
  rise7 = risePerYear * 7;
  rise10 = risePerYear * 10;
  //B4: In ra kết quả
  cout<<"After 5 years: "<< rise5 <<" mm"<<endl;
  cout<<"After 7 years: "<< rise7 <<" mm"<<endl;
  cout<<"After 10 years: "<< rise10 <<" mm";
  return 0;
}

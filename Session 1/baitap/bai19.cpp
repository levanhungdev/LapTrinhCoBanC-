#include <iostream>
using namespace std;
int main(){
  //Input: 85 (New York); 88 (Denver); 106 (Phoenix); 0.02 (tăng 2%);
  //Output: Nhiệt độ mới của 3 thành phố - newYorkNew, denverNew, phoenixNew
  //Process:
  //B1: Khai báo các biến
  double newYork, denver, phoenix, percentIncrease;
  double newYorkNew, denverNew, phoenixNew;
  //B2: Gán giá trị
  newYork = 85;
  denver = 88;
  phoenix = 106;
  percentIncrease = 0.02;
  //B3: Tính nhiệt độ mới = nhiệt độ cũ + nhiệt độ cũ * 2%
  newYorkNew = newYork + newYork * percentIncrease;
  denverNew = denver + denver * percentIncrease;
  phoenixNew = phoenix + phoenix * percentIncrease;
  //B4: In ra kết quả
  cout<<"New York: "<< newYorkNew <<" F"<<endl;
  cout<<"Denver: "<< denverNew <<" F"<<endl;
  cout<<"Phoenix: "<< phoenixNew <<" F";
  return 0;
}

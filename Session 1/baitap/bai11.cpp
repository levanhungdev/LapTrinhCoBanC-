#include <iostream>
using namespace std;
int main(){
  //Input: 20 (gallon); 23.5 (dặm/gallon trong thành phố); 28.9 (dặm/gallon trên cao tốc);
  //Output: Quãng đường trong thành phố - townDistance, trên cao tốc - highwayDistance
  //Process:
  //B1: Khai báo 5 biến
  double tankSize, townMpg, highwayMpg, townDistance, highwayDistance;
  //B2: Gán giá trị
  tankSize = 20;
  townMpg = 23.5;
  highwayMpg = 28.9;
  //B3: Tính quãng đường trong thành phố = dung tích bình * dặm/gallon thành phố
  townDistance = tankSize * townMpg;
  //B4: Tính quãng đường trên cao tốc = dung tích bình * dặm/gallon cao tốc
  highwayDistance = tankSize * highwayMpg;
  //B5: In ra kết quả
  cout<<"Distance in town: "<< townDistance <<" miles"<<endl;
  cout<<"Distance on highway: "<< highwayDistance <<" miles";
  return 0;
}

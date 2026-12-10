#include <iostream>
using namespace std;
int main(){
  //Input: 16500 (khách hàng); 0.15 (15% mua nước tăng lực); 0.58 (58% thích vị cam);
  //Output: Số khách mua nước tăng lực - energyBuyers, số khách thích vị cam - citrusLovers
  //Process:
  //B1: Khai báo các biến
  double surveyed, percentEnergy, percentCitrus, energyBuyers, citrusLovers;
  //B2: Gán giá trị
  surveyed = 16500;
  percentEnergy = 0.15;
  percentCitrus = 0.58;
  //B3: Tính số khách mua nước tăng lực = tổng khách * 15%
  energyBuyers = surveyed * percentEnergy;
  //B4: Tính số khách thích vị cam = số khách mua nước tăng lực * 58%
  citrusLovers = energyBuyers * percentCitrus;
  //B5: In ra kết quả
  cout<<"Approximate energy drink buyers: "<< energyBuyers <<endl;
  cout<<"Approximate citrus flavor lovers: "<< citrusLovers;
  return 0;
}

#include <iostream>
using namespace std;
int main(){
  //Input: 43560 (feet vuông / mẫu); 391876 (feet vuông);
  //Output: Số mẫu đất - acres
  //Process:
  //B1: Khai báo 3 biến
  double sqFeetPerAcre, landSize, acres;
  //B2: Gán giá trị
  sqFeetPerAcre = 43560;
  landSize = 391876;
  //B3: Tính số mẫu = diện tích / số feet vuông mỗi mẫu
  acres = landSize / sqFeetPerAcre;
  //B4: In ra kết quả
  cout<<"Number of acres: "<< acres;
  return 0;
}

#include <iostream>
#include <iomanip> // dùng fixed và setprecision để làm tròn 2 chữ số thập phân
using namespace std;
int main(){
  //Input: Tổng lượng calo - calories, số gram chất béo - fatGrams (nhập từ bàn phím)
  //Output: Phần trăm calo từ chất béo - percent, thông báo ít chất béo nếu < 30%
  //Process:
  //B1: Khai báo hằng số và các biến
  const int CALO_PER_GRAM = 9;
  double calories, fatGrams, fatCalories, percent;
  //B2: Nhập tổng calo và số gram chất béo
  cout<<"Nhap tong luong calo: ";
  cin>> calories;
  cout<<"Nhap so gram chat beo: ";
  cin>> fatGrams;
  //B3: Kiểm tra calo và gram chất béo không nhỏ hơn 0
  if(cin.fail() || calories < 0 || fatGrams < 0){
    cout<<"Loi: so calo va gram chat beo khong duoc nho hon 0";
    return 0;
  }
  //B4: Tính lượng calo từ chất béo = số gram chất béo * 9
  fatCalories = fatGrams * CALO_PER_GRAM;
  //B5: Calo từ chất béo không được lớn hơn tổng calo (tổng calo = 0 cũng không chia được)
  if(fatCalories > calories || calories == 0){
    cout<<"Loi: so calo hoac so gram chat beo da nhap khong chinh xac";
    return 0;
  }
  //B6: Tính phần trăm = calo từ chất béo / tổng calo * 100 và in kết quả
  percent = fatCalories / calories * 100;
  cout<< fixed << setprecision(2);
  cout<<"Calo tu chat beo: "<< fatCalories <<endl;
  cout<<"Phan tram calo tu chat beo: "<< percent <<"%"<<endl;
  if(percent < 30){
    cout<<"Thuc pham nay it chat beo";
  }
  return 0;
}

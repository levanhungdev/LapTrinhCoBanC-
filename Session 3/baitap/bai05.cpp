#include <iostream>
#include <iomanip> // dùng fixed và setprecision để làm tròn 2 chữ số thập phân
using namespace std;
int main(){
  //Input: Chiều cao (mét) - height, cân nặng (kg) - weight (nhập từ bàn phím)
  //Output: Chỉ số BMI và mức cân nặng (gầy / bình thường / thừa cân)
  //Process:
  //B1: Khai báo các biến
  double height, weight, bmi;
  //B2: Nhập chiều cao và cân nặng
  cout<<"Nhap chieu cao (m): ";
  cin>> height;
  cout<<"Nhap can nang (kg): ";
  cin>> weight;
  //B3: Kiểm tra dữ liệu: chiều cao, cân nặng phải lớn hơn 0
  if(cin.fail() || height <= 0 || weight <= 0){
    cout<<"Loi: chieu cao va can nang phai lon hon 0";
    return 0;
  }
  //B4: Tính BMI = cân nặng / (chiều cao * chiều cao)
  bmi = weight / (height * height);
  cout<< fixed << setprecision(2);
  cout<<"Chi so BMI: "<< bmi <<endl;
  //B5: Phân loại: > 25 thừa cân, < 18.5 gầy, từ 18.5 đến 25 bình thường
  if(bmi > 25){
    cout<<"Ban dang thua can";
  } else if(bmi < 18.5){
    cout<<"Ban dang gay";
  } else {
    cout<<"Can nang cua ban binh thuong";
  }
  return 0;
}

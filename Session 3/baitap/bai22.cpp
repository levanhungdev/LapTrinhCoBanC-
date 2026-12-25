#include <iostream>
using namespace std;
int main(){
  //Input: Nhiệt độ (độ F) - temp (nhập từ bàn phím)
  //Output: Danh sách các chất đông đặc và các chất sôi ở nhiệt độ đó
  //Chất đông đặc khi temp <= nhiệt độ đông; chất sôi khi temp >= nhiệt độ sôi
  //Process:
  //B1: Khai báo hằng số và biến
  const double ETHYL_FREEZE = -173, ETHYL_BOIL = 172;
  const double MERCURY_FREEZE = -38, MERCURY_BOIL = 676;
  const double OXYGEN_FREEZE = -362, OXYGEN_BOIL = -306;
  const double WATER_FREEZE = 32, WATER_BOIL = 212;
  double temp;
  bool found = false; // đánh dấu có chất nào đông/sôi hay không
  //B2: Nhập nhiệt độ
  cout<<"Nhap nhiet do (do F): ";
  cin>> temp;
  if(cin.fail()){
    cout<<"Loi: nhiet do khong hop le";
    return 0;
  }
  //B3: Kiểm tra từng chất đông đặc (các if độc lập vì có thể nhiều chất cùng đông)
  if(temp <= ETHYL_FREEZE){
    cout<<"Con Ethyl se dong dac"<<endl;
    found = true;
  }
  if(temp <= MERCURY_FREEZE){
    cout<<"Thuy ngan se dong dac"<<endl;
    found = true;
  }
  if(temp <= OXYGEN_FREEZE){
    cout<<"Oxy se dong dac"<<endl;
    found = true;
  }
  if(temp <= WATER_FREEZE){
    cout<<"Nuoc se dong dac"<<endl;
    found = true;
  }
  //B4: Kiểm tra từng chất sôi
  if(temp >= ETHYL_BOIL){
    cout<<"Con Ethyl se soi"<<endl;
    found = true;
  }
  if(temp >= MERCURY_BOIL){
    cout<<"Thuy ngan se soi"<<endl;
    found = true;
  }
  if(temp >= OXYGEN_BOIL){
    cout<<"Oxy se soi"<<endl;
    found = true;
  }
  if(temp >= WATER_BOIL){
    cout<<"Nuoc se soi"<<endl;
    found = true;
  }
  //B5: Không có chất nào đông hay sôi
  if(!found){
    cout<<"Khong co chat nao dong dac hay soi o nhiet do nay";
  }
  return 0;
}

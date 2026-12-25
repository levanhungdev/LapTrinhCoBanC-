#include <iostream>
using namespace std;
int main(){
  //Input: Bước sóng của sóng điện từ (mét) - wavelength (có thể nhập dạng 5e-7)
  //Output: Loại sóng
  //Bảng phân loại (mét):
  //  >= 1e-2: radio | 1e-3..1e-2: vi sóng | 7e-7..1e-3: hồng ngoại | 4e-7..7e-7: ánh sáng
  //  1e-8..4e-7: tử ngoại | 1e-11..1e-8: tia X | < 1e-11: tia gamma
  //Process:
  //B1: Khai báo biến
  double wavelength;
  //B2: Nhập bước sóng
  cout<<"Nhap buoc song (m), vi du 5e-7: ";
  cin>> wavelength;
  //B3: Kiểm tra bước sóng phải lớn hơn 0
  if(cin.fail() || wavelength <= 0){
    cout<<"Loi: buoc song phai lon hon 0";
    return 0;
  }
  //B4: Xét từ khoảng lớn nhất xuống nhỏ nhất bằng if/else if
  cout<<"Loai song: ";
  if(wavelength >= 1e-2){
    cout<<"Song radio";
  } else if(wavelength >= 1e-3){
    cout<<"Song vi ba (lo vi song)";
  } else if(wavelength >= 7e-7){
    cout<<"Song hong ngoai";
  } else if(wavelength >= 4e-7){
    cout<<"Anh sang kha kien";
  } else if(wavelength >= 1e-8){
    cout<<"Song tu ngoai";
  } else if(wavelength >= 1e-11){
    cout<<"Tia X";
  } else {
    cout<<"Tia gamma";
  }
  return 0;
}

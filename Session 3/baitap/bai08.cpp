#include <iostream>
#include <string>
using namespace std;
int main(){
  //Input: Tên 2 màu cơ bản - color1, color2 (red, blue, yellow)
  //Output: Màu thu được khi trộn 2 màu, hoặc thông báo lỗi
  //Process:
  //B1: Khai báo các biến
  string color1, color2;
  //B2: Nhập 2 màu
  cout<<"Nhap mau co ban thu nhat (red/blue/yellow): ";
  cin>> color1;
  cout<<"Nhap mau co ban thu hai (red/blue/yellow): ";
  cin>> color2;
  //B3: Kiểm tra mỗi màu phải là một trong 3 màu cơ bản
  if((color1 != "red" && color1 != "blue" && color1 != "yellow") ||
     (color2 != "red" && color2 != "blue" && color2 != "yellow")){
    cout<<"Loi: chi duoc nhap cac mau co ban red, blue, yellow";
  }
  //B4: Hai màu giống nhau thì không trộn được màu mới
  else if(color1 == color2){
    cout<<"Loi: hai mau phai khac nhau";
  }
  //B5: Xét từng cặp màu (không phân biệt thứ tự nhập)
  else if((color1 == "red" && color2 == "blue") || (color1 == "blue" && color2 == "red")){
    cout<<"Ket qua: purple (mau tim)";
  } else if((color1 == "red" && color2 == "yellow") || (color1 == "yellow" && color2 == "red")){
    cout<<"Ket qua: orange (mau cam)";
  } else {
    // cặp còn lại chỉ có thể là blue + yellow
    cout<<"Ket qua: green (mau xanh la cay)";
  }
  return 0;
}

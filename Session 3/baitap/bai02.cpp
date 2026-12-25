#include <iostream>
using namespace std;
int main(){
  //Input: Một số tự nhiên n trong khoảng 1..10 (nhập từ bàn phím)
  //Output: Dạng số La Mã của n
  //Process:
  //B1: Khai báo biến
  int n;
  //B2: Nhập số
  cout<<"Nhap mot so tu 1 den 10: ";
  cin>> n;
  //B3: Kiểm tra đầu vào: không phải số, nhỏ hơn 1 hoặc lớn hơn 10 thì báo lỗi
  if(cin.fail() || n < 1 || n > 10){
    cout<<"Loi: chi chap nhan so tu nhien tu 1 den 10";
  } else {
    //B4: Dùng switch để in ra số La Mã tương ứng
    cout<<"So La Ma cua "<< n <<" la: ";
    switch(n){
      case 1:  cout<<"I";    break;
      case 2:  cout<<"II";   break;
      case 3:  cout<<"III";  break;
      case 4:  cout<<"IV";   break;
      case 5:  cout<<"V";    break;
      case 6:  cout<<"VI";   break;
      case 7:  cout<<"VII";  break;
      case 8:  cout<<"VIII"; break;
      case 9:  cout<<"IX";   break;
      case 10: cout<<"X";    break;
    }
  }
  return 0;
}

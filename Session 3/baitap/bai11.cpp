#include <iostream>
#include <iomanip>  // dùng setw để căn phải các số
#include <cstdlib>  // rand, srand
#include <ctime>    // time
using namespace std;
int main(){
  //Input: Đáp án của người dùng - answer (nhập từ bàn phím)
  //Output: Hai số ngẫu nhiên num1, num2; thông báo chúc mừng hoặc kết quả đúng
  //Process:
  //B1: Khai báo các biến
  int num1, num2, sum, answer;
  //B2: Khởi tạo bộ sinh số ngẫu nhiên theo thời gian và sinh 2 số có 3 chữ số (100-999)
  srand(time(0));
  num1 = rand() % 900 + 100;
  num2 = rand() % 900 + 100;
  sum = num1 + num2;
  //B3: Hiển thị phép cộng
  cout<<"  "<< setw(4) << num1 <<endl;
  cout<<"+ "<< setw(4) << num2 <<endl;
  cout<<"  ----"<<endl;
  //B4: Nhập đáp án của người dùng
  cout<<"Nhap ket qua: ";
  cin>> answer;
  //B5: So sánh và thông báo
  if(!cin.fail() && answer == sum){
    cout<<"Chuc mung! Ban da tra loi dung.";
  } else {
    cout<<"Ket qua khong chinh xac. Ket qua dung la: "<< sum;
  }
  return 0;
}

#include <iostream>
#include <iomanip> // dùng setw để căn phải các số
#include <cstdlib> // dùng rand, srand và system
#include <ctime>   // dùng time để mỗi lần chạy tạo ra số ngẫu nhiên khác nhau
using namespace std;
int main(){
  //Input: Không nhập số, chương trình tự tạo 2 số ngẫu nhiên từ 100 đến 999 - number1, number2
  //Output: Phép cộng và đáp án - total
  //Process:
  //B1: Khai báo 3 biến
  int number1, number2, total;
  //B2: Tạo 2 số ngẫu nhiên (rand() % 900 cho số từ 0 đến 899, cộng 100 thành 100 đến 999)
  srand(time(0));
  number1 = rand() % 900 + 100;
  number2 = rand() % 900 + 100;
  //B3: Tính tổng hai số
  total = number1 + number2;
  //B4: In ra phép cộng
  cout<< setw(6) << number1 <<endl;
  cout<<"+"<< setw(5) << number2 <<endl;
  cout<<"------"<<endl;
  //B5: Dừng chương trình, chờ học sinh nhấn phím bất kỳ
  system("pause");
  //B6: In lại phép cộng kèm đáp án
  cout<<endl;
  cout<< setw(6) << number1 <<endl;
  cout<<"+"<< setw(5) << number2 <<endl;
  cout<<"------"<<endl;
  cout<< setw(6) << total;
  return 0;
}

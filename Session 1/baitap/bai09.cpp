#include <iostream>
using namespace std;
int main(){
  //Input: Các kiểu dữ liệu char, int, float, double
  //Output: Kích thước (byte) của từng kiểu
  //Process:
  //B1: Dùng toán tử sizeof() để lấy số byte của từng kiểu dữ liệu
  //B2: In ra kết quả
  cout<<"Size of char: "<< sizeof(char) <<" byte"<<endl;
  cout<<"Size of int: "<< sizeof(int) <<" bytes"<<endl;
  cout<<"Size of float: "<< sizeof(float) <<" bytes"<<endl;
  cout<<"Size of double: "<< sizeof(double) <<" bytes";
  return 0;
}

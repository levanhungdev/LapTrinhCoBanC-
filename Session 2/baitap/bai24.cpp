#include <iostream>
#include <cmath> // dùng hàm floor để làm tròn xuống
using namespace std;
int main(){
  //Input: Chiều dài hàng - rowLength (R), khoảng trống của một cụm cuối - endSpace (E),
  //       khoảng cách giữa các dây leo - vineSpace (S), tính bằng feet (nhập từ bàn phím)
  //Output: Số cây nho phù hợp trong hàng - vines (V)
  //Process:
  //B1: Khai báo các biến
  double rowLength, endSpace, vineSpace;
  int vines;
  //B2: Nhập dữ liệu
  cout<<"Enter the length of the row (feet): ";
  cin>> rowLength;
  cout<<"Enter the space used by an end-post assembly (feet): ";
  cin>> endSpace;
  cout<<"Enter the space between the vines (feet): ";
  cin>> vineSpace;
  //B3: Tính số cây nho theo công thức V = (R - 2E) / S
  //    (dùng floor làm tròn xuống vì không thể trồng một phần của cây)
  vines = floor((rowLength - 2 * endSpace) / vineSpace);
  //B4: In ra kết quả
  cout<<"Number of grapevines that will fit in the row: "<< vines;
  return 0;
}

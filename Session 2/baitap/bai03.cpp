#include <iostream>
#include <iomanip> // dùng fixed và setprecision để làm tròn 1 chữ số thập phân
using namespace std;
int main(){
  //Input: Điểm của 5 bài kiểm tra - score1 đến score5 (nhập từ bàn phím)
  //Output: Điểm trung bình - average
  //Process:
  //B1: Khai báo 7 biến (dùng double vì điểm có thể là số thập phân)
  double score1, score2, score3, score4, score5, sum, average;
  //B2: Nhập điểm 5 bài kiểm tra
  cout<<"Enter test score 1: ";
  cin>> score1;
  cout<<"Enter test score 2: ";
  cin>> score2;
  cout<<"Enter test score 3: ";
  cin>> score3;
  cout<<"Enter test score 4: ";
  cin>> score4;
  cout<<"Enter test score 5: ";
  cin>> score5;
  //B3: Tính tổng 5 điểm và lưu vào biến sum
  sum = score1 + score2 + score3 + score4 + score5;
  //B4: Tính trung bình = sum / 5
  average = sum / 5;
  //B5: In ra kết quả (1 chữ số thập phân)
  cout<< fixed << setprecision(1);
  cout<<"Average test score: "<< average;
  return 0;
}

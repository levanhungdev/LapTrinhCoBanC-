#include <iostream>
#include <iomanip> // dùng fixed và setprecision để làm tròn 2 chữ số thập phân
#include <string>
using namespace std;
int main(){
  //Input: Tên phim - movieName, số vé người lớn - adultTickets, số vé trẻ em - childTickets (nhập từ bàn phím)
  //Output: Tổng doanh thu - grossProfit, tiền phòng vé giữ lại - netProfit, tiền trả nhà phân phối - distributorPaid
  //Process:
  //B1: Khai báo hằng số và các biến
  const double ADULT_PRICE = 10, CHILD_PRICE = 6, PERCENT_KEPT = 0.20;
  string movieName;
  int adultTickets, childTickets;
  double grossProfit, netProfit, distributorPaid;
  //B2: Nhập dữ liệu (dùng getline vì tên phim có thể có dấu cách)
  cout<<"Enter the name of the movie: ";
  getline(cin, movieName);
  cout<<"Enter the number of adult tickets sold: ";
  cin>> adultTickets;
  cout<<"Enter the number of child tickets sold: ";
  cin>> childTickets;
  //B3: Tính tổng doanh thu = vé người lớn * 10 + vé trẻ em * 6
  grossProfit = adultTickets * ADULT_PRICE + childTickets * CHILD_PRICE;
  //B4: Tính tiền phòng vé giữ lại = tổng doanh thu * 20%
  netProfit = grossProfit * PERCENT_KEPT;
  //B5: Tính tiền trả nhà phân phối = phần còn lại
  distributorPaid = grossProfit - netProfit;
  //B6: In ra kết quả
  cout<< fixed << setprecision(2);
  cout<<"Movie name: "<< movieName <<endl;
  cout<<"Adult tickets sold: "<< adultTickets <<endl;
  cout<<"Child tickets sold: "<< childTickets <<endl;
  cout<<"Gross box office profit: $"<< grossProfit <<endl;
  cout<<"Net box office profit: $"<< netProfit <<endl;
  cout<<"Amount paid to distributor: $"<< distributorPaid;
  return 0;
}

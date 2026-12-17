#include <iostream>
using namespace std;
int main(){
  //Input: Trọng lượng pallet rỗng - palletWeight, trọng lượng pallet khi đã xếp vật dụng - totalWeight (nhập từ bàn phím)
  //Output: Số vật dụng trên pallet - widgets
  //Process:
  //B1: Khai báo hằng số trọng lượng mỗi vật dụng và các biến
  const double WIDGET_WEIGHT = 12.5;
  double palletWeight, totalWeight, widgets;
  //B2: Nhập trọng lượng (pound)
  cout<<"Enter the weight of the empty pallet (pounds): ";
  cin>> palletWeight;
  cout<<"Enter the weight of the pallet with the widgets (pounds): ";
  cin>> totalWeight;
  //B3: Tính số vật dụng = (tổng trọng lượng - trọng lượng pallet) / 12.5
  widgets = (totalWeight - palletWeight) / WIDGET_WEIGHT;
  //B4: In ra kết quả
  cout<<"Number of widgets on the pallet: "<< widgets;
  return 0;
}

#include <iostream>
using namespace std;
int main(){
  //Input: Không có
  //Output: Hình kim cương gồm 7 dòng (1, 3, 5, 7, 5, 3, 1 dấu *)
  //Process:
  //B1: In nửa trên (tam giác tăng dần)
  cout<<"   *"<<endl;
  cout<<"  ***"<<endl;
  cout<<" *****"<<endl;
  cout<<"*******"<<endl;
  //B2: In nửa dưới (tam giác giảm dần)
  cout<<" *****"<<endl;
  cout<<"  ***"<<endl;
  cout<<"   *"<<endl;
  return 0;
}

#include <iostream>
#include <string>
using namespace std;
int main(){
  //Input: Tên và thời gian hoàn thành của 3 vận động viên - name1, time1, name2, time2, name3, time3
  //Output: Xếp hạng nhất, nhì, ba (thời gian càng nhỏ càng xếp trên)
  //Process:
  //B1: Khai báo các biến
  string name1, name2, name3, tempName;
  double time1, time2, time3, tempTime;
  //B2: Nhập tên và thời gian của 3 vận động viên
  cout<<"Nhap ten van dong vien 1: ";
  getline(cin, name1);
  cout<<"Nhap thoi gian cua "<< name1 <<": ";
  cin>> time1;
  cin.ignore(1000, '\n'); // bỏ ký tự xuống dòng còn sót lại trước khi dùng getline
  cout<<"Nhap ten van dong vien 2: ";
  getline(cin, name2);
  cout<<"Nhap thoi gian cua "<< name2 <<": ";
  cin>> time2;
  cin.ignore(1000, '\n');
  cout<<"Nhap ten van dong vien 3: ";
  getline(cin, name3);
  cout<<"Nhap thoi gian cua "<< name3 <<": ";
  cin>> time3;
  //B3: Kiểm tra thời gian không được âm
  if(cin.fail() || time1 < 0 || time2 < 0 || time3 < 0){
    cout<<"Loi: thoi gian khong hop le (khong duoc la so am)";
    return 0;
  }
  //B4: Sắp xếp tăng dần theo thời gian bằng cách so sánh và đổi chỗ từng cặp
  if(time1 > time2){ // đưa người nhanh hơn trong (1, 2) lên vị trí 1
    tempTime = time1; time1 = time2; time2 = tempTime;
    tempName = name1; name1 = name2; name2 = tempName;
  }
  if(time1 > time3){ // đưa người nhanh nhất lên vị trí 1
    tempTime = time1; time1 = time3; time3 = tempTime;
    tempName = name1; name1 = name3; name3 = tempName;
  }
  if(time2 > time3){ // xếp vị trí 2 và 3
    tempTime = time2; time2 = time3; time3 = tempTime;
    tempName = name2; name2 = name3; name3 = tempName;
  }
  //B5: In ra bảng xếp hạng
  cout<<"===== KET QUA ====="<<endl;
  cout<<"Hang nhat: "<< name1 <<" - "<< time1 <<endl;
  cout<<"Hang nhi:  "<< name2 <<" - "<< time2 <<endl;
  cout<<"Hang ba:   "<< name3 <<" - "<< time3;
  return 0;
}

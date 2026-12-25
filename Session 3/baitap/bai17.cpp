#include <iostream>
#include <iomanip> // dùng fixed và setprecision để làm tròn 2 chữ số thập phân
#include <string>
using namespace std;
int main(){
  //Input: Tên, ngày thi đấu, chiều cao nhảy (m) của 3 vận động viên nhảy sào
  //Output: Danh sách 3 vận động viên theo thứ tự thành tích (cao nhất đứng đầu)
  //Process:
  //B1: Khai báo các biến
  string name1, name2, name3, date1, date2, date3, tempStr;
  double height1, height2, height3, tempHeight;
  //B2: Nhập thông tin vận động viên 1 và kiểm tra chiều cao trong [2.0, 5.0]
  cout<<"Nhap ten van dong vien 1: ";
  getline(cin, name1);
  cout<<"Nhap ngay thi dau (dd/mm/yyyy): ";
  getline(cin, date1);
  cout<<"Nhap chieu cao nhay (m): ";
  cin>> height1;
  cin.ignore(1000, '\n'); // bỏ ký tự xuống dòng còn sót lại trước khi dùng getline
  if(cin.fail() || height1 < 2.0 || height1 > 5.0){
    cout<<"Loi: chieu cao chi chap nhan tu 2.0m den 5.0m";
    return 0;
  }
  //B3: Nhập thông tin vận động viên 2 và kiểm tra
  cout<<"Nhap ten van dong vien 2: ";
  getline(cin, name2);
  cout<<"Nhap ngay thi dau (dd/mm/yyyy): ";
  getline(cin, date2);
  cout<<"Nhap chieu cao nhay (m): ";
  cin>> height2;
  cin.ignore(1000, '\n');
  if(cin.fail() || height2 < 2.0 || height2 > 5.0){
    cout<<"Loi: chieu cao chi chap nhan tu 2.0m den 5.0m";
    return 0;
  }
  //B4: Nhập thông tin vận động viên 3 và kiểm tra
  cout<<"Nhap ten van dong vien 3: ";
  getline(cin, name3);
  cout<<"Nhap ngay thi dau (dd/mm/yyyy): ";
  getline(cin, date3);
  cout<<"Nhap chieu cao nhay (m): ";
  cin>> height3;
  if(cin.fail() || height3 < 2.0 || height3 > 5.0){
    cout<<"Loi: chieu cao chi chap nhan tu 2.0m den 5.0m";
    return 0;
  }
  //B5: Sắp xếp giảm dần theo chiều cao (đổi chỗ cả tên, ngày, chiều cao)
  if(height1 < height2){
    tempHeight = height1; height1 = height2; height2 = tempHeight;
    tempStr = name1; name1 = name2; name2 = tempStr;
    tempStr = date1; date1 = date2; date2 = tempStr;
  }
  if(height1 < height3){
    tempHeight = height1; height1 = height3; height3 = tempHeight;
    tempStr = name1; name1 = name3; name3 = tempStr;
    tempStr = date1; date1 = date3; date3 = tempStr;
  }
  if(height2 < height3){
    tempHeight = height2; height2 = height3; height3 = tempHeight;
    tempStr = name2; name2 = name3; name3 = tempStr;
    tempStr = date2; date2 = date3; date3 = tempStr;
  }
  //B6: In ra danh sách theo thứ tự thành tích
  cout<< fixed << setprecision(2);
  cout<<"===== THANH TICH ====="<<endl;
  cout<<"1. "<< name1 <<" - "<< date1 <<" - "<< height1 <<" m"<<endl;
  cout<<"2. "<< name2 <<" - "<< date2 <<" - "<< height2 <<" m"<<endl;
  cout<<"3. "<< name3 <<" - "<< date3 <<" - "<< height3 <<" m";
  return 0;
}

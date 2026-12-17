#include <iostream>
#include <string>
using namespace std;
int main(){
  //Input: Tên - name, tuổi - age, thành phố - city, trường đại học - college,
  //       nghề nghiệp - profession, loại động vật - animal, tên thú cưng - petName (nhập từ bàn phím)
  //Output: Câu chuyện có chèn các thông tin đã nhập
  //Process:
  //B1: Khai báo 7 biến
  string name, city, college, profession, animal, petName;
  int age;
  //B2: Nhập dữ liệu (dùng getline vì thông tin có thể có dấu cách)
  cout<<"Enter your name: ";
  getline(cin, name);
  cout<<"Enter your age: ";
  cin>> age;
  cin.ignore(); // bỏ ký tự xuống dòng còn lại sau cin để getline phía dưới không bị trôi
  cout<<"Enter the name of a city: ";
  getline(cin, city);
  cout<<"Enter the name of a college: ";
  getline(cin, college);
  cout<<"Enter a profession: ";
  getline(cin, profession);
  cout<<"Enter a type of animal: ";
  getline(cin, animal);
  cout<<"Enter a pet's name: ";
  getline(cin, petName);
  //B3: In ra câu chuyện
  cout<<endl;
  cout<<"There once was a person named "<< name <<" who lived in "<< city <<". At the age of"<<endl;
  cout<< age <<", "<< name <<" went to college at "<< college <<". "<< name <<" graduated and went to work"<<endl;
  cout<<"as a "<< profession <<". Then, "<< name <<" adopted a(n) "<< animal <<" named "<< petName <<". They"<<endl;
  cout<<"both lived happily ever after!";
  return 0;
}

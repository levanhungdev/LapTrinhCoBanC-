#include <iostream>
using namespace std; //Standart
int main() {
    //1. Nhập/xuất dữ liệu
    //1.1 xuất dữ liệu 
    // Cú pháp: cout<<"text";
    cout<<"Le Van Hung"<<endl;
    cout<<"CNTT 20-02";
    cout<<"\nKhoa Cong Nghe Thong Tin";
    //1.2. Nhập dữ liệu 
    // cú pháp: cin>>variable;
    //variable: biến lưu trữ dữ liệu
    // cout<<"\nInput Gender: ";
    // int gender;
    // cin>>gender;
    // cout<<"Your gender is: "<<gender;   
    //2. variables - biến: lưu trữ giá trị
    //hỗ trợ tính toán trong chương trình 
    //2.1. Khai báo biến:
    //cú pháp: kiểu_dữ liệu_tên_biến;
    int number = 100; 
    float PI = 3.14;
    double percent = 0.55;
    char bloodType = '0';
    bool isStudent = true;
    bool isMember = 1;
    // Quy tắc đựt tên biến :
    // -tên biến không chứa kí tự đặc biệt, 
    // -không bắt đàu bằng 1 chữ số 
    // - không sử dụngkhoảng trắng
    //phân việt chữ hoa và thường 
    //tên biến không giống nhau 
    //3. toán tử toán học 
    int a, b;
    cout<<"\nInput a: ";
    cin>>a;
    cout<<"\nInput b: ";    
    cin>>b;
    cout<<"\na + b = "<<a+b<<endl;
    cout<<"\na - b = "<<a-b<<endl;
    cout<<"\na * b = "<<a*b<<endl;
    cout<<"\na / b = "<<a/b<<endl;
    cout<<"\na % b = "<<a % b<<endl;
    return 0;
}
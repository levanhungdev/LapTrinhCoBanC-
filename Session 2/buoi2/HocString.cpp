#include <iostream> 
#include <string>
using namespace std;

int main() {
    //khai báo biến và gán giá trị kiểu string 
    string s1 = "Hello";
    string s2("World");
    string s3 = {'N', 'G', 'U', 'Y', 'E', 'N'};
    //phép toán nối chuỗi
    string result = s1 + " " + s2 + " " + s3;
    cout << result << endl;
    //truy cập kí tự trong chuỗi theo index
    string s5 = "MAX";
    cout<<s5[0];
    cout<<s5[1];
    cout<<s5[2];
    cout<<s5.length()<<endl;//độ dài của chuỗi
    //nhập string từ bàn phím
    string name;
    cout << "\nNhap ten cua ban: ";
    getline(cin, name);
    cout<<name + " ham hoc"<<endl;
    return 0;
}
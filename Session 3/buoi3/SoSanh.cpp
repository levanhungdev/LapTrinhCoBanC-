// trong c++, so sánh chuỗi, kí tự phân biệt chữ hoa chữ thường.
// kiểu số thực hạn chế so sánh == vì chương trình sẽ lưu giá trị số thực dưới dạng xấp xỉ
#include <iostream>
#include <string>
using namespace std;

int main() {
    cout<<(0.1+0.2==0.3)<<endl; 
    cout<<('a'=='A')<<endl;
    cout<<("CNTT 20-02"=="CNTT 20-02")<<endl;
    cout<<('A' > 'B')<<endl;
    cout<<char(65)<<endl;
    return 0;
}
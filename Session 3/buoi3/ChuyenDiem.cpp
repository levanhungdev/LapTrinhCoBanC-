#include <iostream>
using namespace std;

int main() {
    double d;
    cout << "Nhap diem (0-10): ";
    cin >> d;
    char chu;
    if (d >= 8.5) chu = 'A';
    else if (d >= 7.0) chu = 'B';
    else if (d >= 5.5) chu = 'C';
    else if (d >= 4.0) chu = 'D';
    else chu = 'F';
    cout << "Diem chu: " << chu << endl;

    return 0;
}
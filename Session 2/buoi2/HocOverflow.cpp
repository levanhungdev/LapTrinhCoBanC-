#include <iostream>
using namespace std;

int main() {
    // Overflow example
    int max = 2147483647;
    int min = -2147483648;
    int result = max + min;//gán biểu thức
    cout << max + 1<<endl;
    cout << min - 1<<endl;
    return 0;
}
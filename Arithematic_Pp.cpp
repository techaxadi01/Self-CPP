#include <iostream>
using namespace std;

int main(){
    int a = 11, b = 5;
    
    cout << a << '+' << b << '=' << a + b << endl;
    cout << a << '-' << b << '=' << a - b << endl;
    cout << a << '*' << b << '=' << a * b << endl;
    cout << a << '/' << b << '=' << a / b << endl;
    cout << a << '/' << b << '=' << a / (float)b << endl;
    cout << a << '%' << b << '=' << a % b << endl;

    return 0;
}

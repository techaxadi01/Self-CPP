#include <iostream>
using namespace std;

int main(){
    int a;
    cout << "Enter the No. :  ";
    cin >> a;
    cout << a << " is " << ((a % 2 == 0) ? "Even" : "Odd") << endl;
    return 0;
}

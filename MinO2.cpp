#include <iostream>
using namespace std;

int main(){
    int a, b;
    cout << "Enter the 2 No. :  ";
    cin >> a >> b;
    cout << "Minimum number is: " << ((a < b) ? a : b) << endl;
    return 0;
}

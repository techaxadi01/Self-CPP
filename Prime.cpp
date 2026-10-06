#include <iostream>
#include <cmath>
using namespace std;

int main(){
    int a;
    cout << "Enter the No. :  ";
    cin >> a;
    for (int i = 2; i <= sqrt(a); i++){
        if (a % i == 0){
            cout << a << " is NOT a Prime Number." << endl;
            return 0;
        }
    }
    cout << a << " is a Prime Number." << endl;
    return 0;
}

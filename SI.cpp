#include <iostream>
using namespace std;

int main(){
    int p, r, t, si;
    cout << "Enter the Principle Amount :  ";
    cin >> p;
    cout << "Enter the Rate :  ";
    cin >> r;
    cout << "Enter the Time Duration :  ";
    cin >> t;
    si = (p*r*t) / 100;
    cout <<"Simple Intrest = " << si << endl << "Amount = " << si + p << endl;
    return 0;
}

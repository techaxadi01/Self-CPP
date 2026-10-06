#include <iostream>
using namespace std;

int main(){
    int a, sum;
    cout << "Enter the No. :  ";
    cin >> a;
    sum = 0;
    for (int i = 1; i <= a; i++){
        sum += i;
    }
    cout <<"Summation till " << a << " is " << sum << endl;
    return 0;
}

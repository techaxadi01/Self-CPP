#include <iostream>
using namespace std;

int main(){
    int a, prd;
    cout << "Enter the No. :  ";
    cin >> a;
    prd = 1;
    for (int i = 1; i <= a; i++){
        prd *= i;
    }
    cout <<"Factorial of " << a << " is " << prd << endl;
    return 0;
}

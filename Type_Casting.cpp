#include <iostream>
using namespace std;

int main(){
    float n_flt = 100.99f;
    int n_int = (int)n_flt;
    int a_int = 97;
    char a_char = (char)a_int;

    cout << n_flt << n_int << endl;
    cout << a_int << a_char << endl;

    return 0;
}

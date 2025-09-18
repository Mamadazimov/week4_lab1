#include <iostream>
using namespace std;
int main() {
    int num;
    cin >> num;
    if (num<0) {
     if (num % 2 == 0)
         cout << "Negative even number" << endl;
     else
         cout << "Positive odd number" << endl;}
    else {
        if (num % 2 == 0)
            cout << "Positive even number" << endl;
        else
            cout << "Positive odd number" << endl;


    return 0;
    }
    }


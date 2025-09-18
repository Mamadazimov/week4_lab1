#include <iostream>
using namespace std;
int main() {
    int a;
    cout << "Enter a number: \n";
    cin >> a;
    if (a<0)
        cout << "Negative" << endl;
    else
        cout << "Positive" << endl;
    return 0;
}
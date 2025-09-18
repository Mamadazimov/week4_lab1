#include <iostream>
using namespace std;
int main() {
    float a;
    cin >> a;
    if (a<=20)
        cout << "Too slow" << endl;
    else if (a>=80)
        cout << "Too fast" << endl;
    else
        cout << "Just right" << endl;
    return 0;
}
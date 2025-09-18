#include <iostream>
using namespace std;
int main() {
    float x,y;
    cin >> x >> y;
    if (x*x + y*y <= 100)
        cout << "Yes" << endl;
    else
        cout << "No" << endl;
    return 0;
}

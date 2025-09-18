#include <iostream>
using namespace std;
int main() {
    float a,b,c,d;
    cout << "Enter the weight and price for package1:";
    cin >> a >> b;
    cout << "\nEnter the weight and price for package2:";
    cin >> c >> d;
    if (b/a>d/c)
        cout << "Package 1 has a better price" << endl;
    else if (b/a<d/c)
        cout << "Package 2 has a better price" << endl;
    else
        cout << "Two packages have the same price" << endl;
return 0;
}
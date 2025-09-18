#include <iostream>
using namespace std;
int main() {
    char a;
    cin >> a;
    switch (a) {
        case 'A'...'Z':
            cout << "Uppercase alphabet";
            break;
            case 'a'...'z':
            cout << "Lowercase alphabet";
            break;
        default:
            cout << "It is not an alphabet";
return 0;


    }
}

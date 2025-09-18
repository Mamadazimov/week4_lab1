#include <iostream>
using namespace std;
int main() {
    cout<<"Enter a three-digit integer";
    int a;
    cin>>a;
    if (a%100 == a%10)
        cout<<a<<" is a palindrome" << endl;
    else
        cout<<a<<" is not a palindrome" << endl;
    return 0;
}
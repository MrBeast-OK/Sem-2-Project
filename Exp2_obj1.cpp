#include <iostream>
using namespace std;

void callByValue(int x){
    cout << "Inside call by value: x = " << x << endl;
    x = x + 10;
    cout << "Inside call by value after modification: x = " << x << endl;
}

void callByReference(int &x){
    cout << "Inside call by reference: x = " << x << endl;
    x = x + 20;
    cout << "Inside call by reference after modification: x = " << x << endl;
}

void callByAddress(int *x){
    cout << "Inside call by address: x = " << *x << endl;
    *x = *x + 30;
    cout << "Inside call by address after modification: x = " << *x << endl;
}

int main() {
    int a = 10;
    int b = 10;
    int c = 10;

    cout << "Before call by value: a = " << a << endl;
    callByValue(a);
    cout << "After call by value: a = " << a << endl << endl;

    cout << "Before call by reference: b = " << b << endl;
    callByReference(b);
    cout << "After call by reference: b = " << b << endl << endl;

    cout << "Before call by address: c = " << c << endl;
    callByAddress(&c);
    cout << "After call by address: c = " << c << endl;

    return 0;
}
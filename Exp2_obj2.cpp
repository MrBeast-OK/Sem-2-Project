//swapping two numbers using call by value, call by reference and call by address
#include <iostream>
using namespace std;

void swapByValue(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
    cout << "After swapping (by value): " << a << " " << b << endl;
}

void swapByReference(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
    cout << "After swapping (by reference): " << a << " " << b << endl;
}

void swapByAddress(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
    cout << "After swapping (by address): " << *a << " " << *b << endl;
}

int main() {
    int x = 10, y = 20;

    cout << "Original values: " << x << " " << y << endl;

    swapByValue(x, y);
    cout << "Values after call by value: " << x << " " << y << endl;

    swapByReference(x, y);
    cout << "Values after call by reference: " << x << " " << y << endl;

    swapByAddress(&x, &y);
    cout << "Values after call by address: " << x << " " << y << endl;
    return 0;
}
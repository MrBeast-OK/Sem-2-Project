#include <iostream>
using namespace std;

inline int square(int x) {
    return x * x;
}

inline int add(int a, int b = 5) {
    return a + b;
}

inline int add(int a, int b, int c) {
    return a + b + c;
}

inline double multiply(double a, double b) {
    return a * b;
}

int main() {
    int a, b;

    cout << "Enter two integers: ";
    cin >> a >> b;

    cout << "Square of first number: " << square(a) << endl;
    cout << "Addition using default argument: " << add(7) << endl;
    cout << "Addition using two arguments: " << add(a, b) << endl;
    cout << "Addition of integers: " << add(a, 3, b - 3) << endl;
    cout << "Multiplication of decimal numbers: " << multiply(1.5, 5.0) << endl;

    return 0;
}
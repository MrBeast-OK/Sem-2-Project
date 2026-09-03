#include <iostream>
using namespace std;

class Area {
public:
    float area(float side) {
        return side * side;
    }

    float area(float length, float breadth) {
        return length * breadth;
    }

    float area(float base, float height, bool triangle) {
        (void)triangle;
        return 0.5f * base * height;
    }

    float area(double radius) {
        return 3.14f * radius * radius;
    }

    void calculate() {
        int choice;
        float side, length, breadth, base, height, radius;

        do {
            cout << "\n----- AREA CALCULATOR -----" << endl;
            cout << "1. Square" << endl;
            cout << "2. Rectangle" << endl;
            cout << "3. Triangle" << endl;
            cout << "4. Circle" << endl;
            cout << "5. Exit" << endl;
            cout << "Enter your choice: ";
            cin >> choice;

            switch (choice) {
                case 1:
                    cout << "Enter side of square: ";
                    cin >> side;
                    cout << "Area of Square = " << area(side) << endl;
                    break;

                case 2:
                    cout << "Enter length and breadth: ";
                    cin >> length >> breadth;
                    cout << "Area of Rectangle = " << area(length, breadth) << endl;
                    break;

                case 3:
                    cout << "Enter base and height: ";
                    cin >> base >> height;
                    cout << "Area of Triangle = " << area(base, height, true) << endl;
                    break;

                case 4:
                    cout << "Enter radius of circle: ";
                    cin >> radius;
                    cout << "Area of Circle = " << area(static_cast<double>(radius)) << endl;
                    break;

                case 5:
                    cout << "Exiting program..." << endl;
                    break;

                default:
                    cout << "Invalid choice!" << endl;
            }

        } while (choice != 5);
    }
};

int main() {
    Area obj;
    obj.calculate();

    return 0;
}
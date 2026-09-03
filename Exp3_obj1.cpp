#include <iostream>
using namespace std;

class Area {
public:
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
                    cout << "Area of Square = " << side * side << endl;
                    break;

                case 2:
                    cout << "Enter length and breadth: ";
                    cin >> length >> breadth;
                    cout << "Area of Rectangle = " << length * breadth << endl;
                    break;

                case 3:
                    cout << "Enter base and height: ";
                    cin >> base >> height;
                    cout << "Area of Triangle = " << 0.5 * base * height << endl;
                    break;

                case 4:
                    cout << "Enter radius of circle: ";
                    cin >> radius;
                    cout << "Area of Circle = " << 3.14 * radius * radius << endl;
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
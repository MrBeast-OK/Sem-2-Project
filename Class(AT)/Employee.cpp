#include <iostream>
#include <string>
using namespace std;

class Employee {
public:
	int id;
	string name;
	float salary;
};

int main() {
	Employee employees[3];

	for (int i = 0; i < 3; i++) {
		cout << "\nEnter details of employee " << i + 1 << ":\n";
		cout << "ID: ";
		cin >> employees[i].id;
		cout << "Name: ";
		cin >> employees[i].name;
		cout << "Salary: ";
		cin >> employees[i].salary;
	}

	cout << "\nEmployee details:\n";
	for (int i = 0; i < 3; i++) {
		cout << "\nID: " << employees[i].id;
		cout << "\nName: " << employees[i].name;
		cout << "\nSalary: " << employees[i].salary << '\n';
	}

	return 0;
}

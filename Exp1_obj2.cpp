#include <bits/stdc++.h>
using namespace std;

class Employee {
public:
    int id;
    string name;
    double monthlySalary;
    string department;
};

int main() {
    Employee employees[5];

    cout << "Enter details of 5 employees:\n";
    for (int i = 0; i < 5; i++) {
        cout << "\nEmployee " << i + 1 << "\n";
        cout << "ID: ";
        cin >> employees[i].id;
        cout << "Name: ";
        cin >> employees[i].name;
        cout << "Monthly Salary: ";
        cin >> employees[i].monthlySalary;
        cout << "Department: ";
        cin >> employees[i].department;
    }
    cout << "\nAnnual salary after deductions:\n";
    for (int i = 0; i < 5; i++) {
        double annualSalary = employees[i].monthlySalary * 12;
        double taxDeduction = annualSalary * 0.10;
        double serviceDeduction = annualSalary * 0.05;
        double netAnnualSalary = annualSalary - taxDeduction - serviceDeduction;

        cout << left << setw(30) << "Employee " << i + 1 << "\n";
        cout << left << setw(30) << "ID: " << employees[i].id << "\n";
        cout << left << setw(30) << "Name: " << employees[i].name << "\n";
        cout << left << setw(30) << "Department: " << employees[i].department << "\n";
        cout << left << setw(30) << "Annual Salary: " << annualSalary << "\n";
        cout << left << setw(30) << "10% Tax Deduction: " << taxDeduction << "\n";
        cout << left << setw(30) << "5% Service Deduction: " << serviceDeduction << "\n";
        cout << left << setw(30) << "Net Annual Salary after deductions: " << netAnnualSalary << "\n";
        cout << "---------------------------\n";
    }
    return 0;
}
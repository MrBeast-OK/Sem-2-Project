#include <bits/stdc++.h>
using namespace std;

class student
{
    public:
    string name;
    int rollno;
    int marks;
    string className;

    void display()
    {
        cout <<"Name: ";
        cin >> name;
        cout <<"Class: ";
        cin >> className;
        cout << "Roll No: ";
        cin >> rollno;
        cout <<"Marks: ";
        cin >> marks;
       
    }
};
int main()
{
    student s1;
    s1.display();
    return 0;
}
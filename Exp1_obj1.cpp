#include <bits/stdc++.h>
using namespace std;

class Student
{
    private:
    int RollNo;
    float marks;
    char name[20];

    public:
    void getinfo()
    {
        cout<<"\nEnter name: ";
        cin.ignore();
        cin.getline(name, 20);
        cout<<"\nEnter Roll number: ";
        cin>>RollNo;
        cout<<"\nEnter marks: ";
        cin>>marks; 
    }
    void display()
    {
        cout<<left<<setw(10)<<name<<setw(10)<<RollNo<<setw(10)<<marks<<endl;
    }
};
int main()
{
    Student s[5];
    for(int i=0;i<5;i++)
    {
        s[i].getinfo();
    }
    cout<<left<<setw(10)<<"Name"<<setw(10)<<"Roll No"<<setw(10)<<"Marks"<<endl;
    for(int i=0;i<5;i++)
    {
        s[i].display();
    }
    return 0;
}
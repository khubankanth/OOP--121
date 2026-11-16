// Problem 2: Pass a Student object to an ordinary function.

#include <iostream>
using namespace std;

class Student
{
public:
    string name;
    int marks;
};

void display(Student s)
{
    cout<<"Name: "<<s.name<<", Marks: "<<s.marks;
}

int main()
{
    Student s;

    s.name="Sana";
    s.marks=91;

    display(s);

    return 0;
}
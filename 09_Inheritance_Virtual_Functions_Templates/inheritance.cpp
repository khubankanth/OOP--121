// Q1. Create a base class Person with name and age, and functions getdata() and putdata().
// Derive Student (roll number and marks in three subjects) and Teacher (subject and department).
// Each derived class must call the base class functions inside its own versions.
// Read and display one student and one teacher.

#include<iostream>
using namespace std;

class Person{
protected:
    string name;
    int age;
public:
    void getdata(){
        cout<<"Enter name and age: ";
        cin>>name>>age;
    }
    void putdata(){
        cout<<"Name: "<<name<<"\nAge: "<<age<<endl;
    }
};

class Student:public Person{
    int roll;
    float m1,m2,m3;
public:
    void getdata(){
        Person::getdata();
        cout<<"Enter roll number: ";
        cin>>roll;
        cout<<"Enter three subject marks: ";
        cin>>m1>>m2>>m3;
    }
    void putdata(){
        Person::putdata();
        cout<<"Roll Number: "<<roll<<"\nMarks: "<<m1<<" "<<m2<<" "<<m3<<endl;
    }
};

class Teacher:public Person{
    string subject,department;
public:
    void getdata(){
        Person::getdata();
        cout<<"Enter subject and department: ";
        cin>>subject>>department;
    }
    void putdata(){
        Person::putdata();
        cout<<"Subject: "<<subject<<"\nDepartment: "<<department<<endl;
    }
};

int main(){
    Student s;
    Teacher t;

    cout<<"Enter Student Details:\n";
    s.getdata();

    cout<<"\nEnter Teacher Details:\n";
    t.getdata();

    cout<<"\nStudent Details:\n";
    s.putdata();

    cout<<"\nTeacher Details:\n";
    t.putdata();

    return 0;
}



// Q2. Create Vehicle -> Car -> ElectricCar using multilevel inheritance.
// Every constructor and destructor must print a message.
// Create one ElectricCar object and observe their execution order.

#include<iostream>
using namespace std;

class Vehicle{
public:
    Vehicle(){
        cout<<"Vehicle constructed"<<endl;
    }
    ~Vehicle(){
        cout<<"Vehicle destroyed"<<endl;
    }
};

class Car:public Vehicle{
public:
    Car(){
        cout<<"Car constructed"<<endl;
    }
    ~Car(){
        cout<<"Car destroyed"<<endl;
    }
};

class ElectricCar:public Car{
public:
    ElectricCar(){
        cout<<"ElectricCar constructed"<<endl;
    }
    ~ElectricCar(){
        cout<<"ElectricCar destroyed"<<endl;
    }
};

int main(){
    ElectricCar e;
    return 0;
}



// Q3. Create Academics with marks in three subjects and Sports with a sports score.
// Derive Result from both classes and display academic total, sports score and grand total.

#include<iostream>
using namespace std;

class Academics{
protected:
    int m1,m2,m3;
public:
    void getMarks(){
        cout<<"Enter three subject marks: ";
        cin>>m1>>m2>>m3;
    }
    int academicTotal(){
        return m1+m2+m3;
    }
};

class Sports{
protected:
    int score;
public:
    void getScore(){
        cout<<"Enter sports score: ";
        cin>>score;
    }
    int sportsScore(){
        return score;
    }
};

class Result:public Academics,public Sports{
public:
    void display(){
        cout<<"Academic Total: "<<academicTotal()<<endl;
        cout<<"Sports Score: "<<sportsScore()<<endl;
        cout<<"Grand Total: "<<academicTotal()+sportsScore()<<endl;
    }
};

int main(){
    Result r;

    r.getMarks();
    r.getScore();
    r.display();

    return 0;
}
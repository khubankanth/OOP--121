// Q4. Create Animal with sound() and derive Dog, Cat and Cow.
// Store their addresses in an Animal pointer array and call sound() without virtual.

#include<iostream>
using namespace std;

class Animal{
public:
    void sound(){
        cout<<"Some sound"<<endl;
    }
};

class Dog:public Animal{
public:
    void sound(){
        cout<<"Dog barks"<<endl;
    }
};

class Cat:public Animal{
public:
    void sound(){
        cout<<"Cat meows"<<endl;
    }
};

class Cow:public Animal{
public:
    void sound(){
        cout<<"Cow moos"<<endl;
    }
};

int main(){
    Dog d;
    Cat c;
    Cow w;

    Animal *a[3]={&d,&c,&w};

    for(int i=0;i<3;i++)
        a[i]->sound();

    return 0;
}


// Q4. Repeat the Animal sound program using a virtual sound() function.
// Demonstrate runtime polymorphism and late binding.

#include<iostream>
using namespace std;

class Animal{
public:
    virtual void sound(){
        cout<<"Some sound"<<endl;
    }
};

class Dog:public Animal{
public:
    void sound(){
        cout<<"Dog barks"<<endl;
    }
};

class Cat:public Animal{
public:
    void sound(){
        cout<<"Cat meows"<<endl;
    }
};

class Cow:public Animal{
public:
    void sound(){
        cout<<"Cow moos"<<endl;
    }
};

int main(){
    Dog d;
    Cat c;
    Cow w;

    Animal *a[3]={&d,&c,&w};

    for(int i=0;i<3;i++)
        a[i]->sound();

    return 0;
}



// Q5. Create an abstract class Shape with pure virtual functions area() and display().
// Derive Circle, Rectangle and Triangle. Take user input, create objects using new,
// store them in a Shape pointer array and display their areas and total area.
// An object of Shape cannot be created.

#include<iostream>
using namespace std;

class Shape{
public:
    virtual float area()=0;
    virtual void display()=0;
    virtual ~Shape(){}
};

class Circle:public Shape{
    float r;
public:
    Circle(float x){
        r=x;
    }
    float area(){
        return 3.14*r*r;
    }
    void display(){
        cout<<"Circle Area: "<<area()<<endl;
    }
};

class Rectangle:public Shape{
    float l,w;
public:
    Rectangle(float x,float y){
        l=x;
        w=y;
    }
    float area(){
        return l*w;
    }
    void display(){
        cout<<"Rectangle Area: "<<area()<<endl;
    }
};

class Triangle:public Shape{
    float b,h;
public:
    Triangle(float x,float y){
        b=x;
        h=y;
    }
    float area(){
        return 0.5*b*h;
    }
    void display(){
        cout<<"Triangle Area: "<<area()<<endl;
    }
};

int main(){
    Shape *s[100];
    int n,ch;
    float x,y,total=0;

    cout<<"Enter number of shapes: ";
    cin>>n;

    for(int i=0;i<n;i++){
        cout<<"\n1.Circle  2.Rectangle  3.Triangle\n";
        cout<<"Enter choice: ";
        cin>>ch;

        if(ch==1){
            cout<<"Enter radius: ";
            cin>>x;
            s[i]=new Circle(x);
        }
        else if(ch==2){
            cout<<"Enter length and width: ";
            cin>>x>>y;
            s[i]=new Rectangle(x,y);
        }
        else if(ch==3){
            cout<<"Enter base and height: ";
            cin>>x>>y;
            s[i]=new Triangle(x,y);
        }
        else{
            cout<<"Invalid choice"<<endl;
            i--;
            continue;
        }
    }

    cout<<"\nShape Details:\n";

    for(int i=0;i<n;i++){
        s[i]->display();
        total+=s[i]->area();
        delete s[i];
    }

    cout<<"\nTotal Area: "<<total<<endl;

    return 0;
}



// Q6. Create Person with name, Student with course and Employee with salary.
// Derive TeachingAssistant from both.
// Show ambiguity without virtual inheritance and fix it using a virtual base class.

#include<iostream>
using namespace std;

class Person{
protected:
    string name;
public:
    void getName(){
        cout<<"Enter name: ";
        cin>>name;
    }
    void display(){
        cout<<"Name: "<<name<<endl;
    }
};

class Student:virtual public Person{
protected:
    string course;
public:
    void getCourse(){
        cout<<"Enter course: ";
        cin>>course;
    }
};

class Employee:virtual public Person{
protected:
    float salary;
public:
    void getSalary(){
        cout<<"Enter salary: ";
        cin>>salary;
    }
};

class TeachingAssistant:public Student,public Employee{
public:
    void displayDetails(){
        display();
        cout<<"Course: "<<course<<endl;
        cout<<"Salary: "<<salary<<endl;
    }
};

int main(){
    TeachingAssistant t;

    t.getName();
    t.getCourse();
    t.getSalary();

    cout<<"\nTeaching Assistant Details:\n";
    t.displayDetails();

    return 0;
}





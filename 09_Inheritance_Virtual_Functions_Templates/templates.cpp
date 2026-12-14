// Q7. Write function templates maxOf() and swapValues().
// Test them with int, double, char and string.
// Show mixed-type deduction error and fix it using maxOf<double>(3,4.5).

#include<iostream>
#include<string>
using namespace std;

template<class T>
T maxOf(T a,T b){
    return (a>b)?a:b;
}

template<class T>
void swapValues(T &a,T &b){
    T temp=a;
    a=b;
    b=temp;
}

int main(){
    int a=10,b=20;
    double x=2.5,y=5.5;
    char c='A',d='Z';
    string s1="Hello",s2="World";

    cout<<"Max Integer: "<<maxOf(a,b)<<endl;
    swapValues(a,b);
    cout<<"After Swap: "<<a<<" "<<b<<endl;

    cout<<"\nMax Double: "<<maxOf(x,y)<<endl;
    swapValues(x,y);
    cout<<"After Swap: "<<x<<" "<<y<<endl;

    cout<<"\nMax Character: "<<maxOf(c,d)<<endl;
    swapValues(c,d);
    cout<<"After Swap: "<<c<<" "<<d<<endl;

    cout<<"\nMax String: "<<maxOf(s1,s2)<<endl;
    swapValues(s1,s2);
    cout<<"After Swap: "<<s1<<" "<<s2<<endl;

    // maxOf(3,4.5); // Error: conflicting template types
    cout<<"\nMixed Type Max: "<<maxOf<double>(3,4.5)<<endl;

    return 0;
}




// Q8. Create a class template Stack<T> using an array.
// Implement push(), pop(), top(), isEmpty() and isFull().
// Create int, double and char stacks. Print a word in reverse using char stack.

#include<iostream>
using namespace std;

template<class T>
class Stack{
    T arr[100];
    int topIndex;
public:
    Stack(){
        topIndex=-1;
    }

    void push(T x){
        if(isFull())
            cout<<"Stack is Full"<<endl;
        else
            arr[++topIndex]=x;
    }

    void pop(){
        if(isEmpty())
            cout<<"Stack is Empty"<<endl;
        else
            topIndex--;
    }

    T top(){
        if(!isEmpty())
            return arr[topIndex];
        return T();
    }

    bool isEmpty(){
        return topIndex==-1;
    }

    bool isFull(){
        return topIndex==99;
    }
};

int main(){
    Stack<int> s1;
    Stack<double> s2;
    Stack<char> s3;

    s1.push(10);
    s1.push(20);
    cout<<"Integer Stack Top: "<<s1.top()<<endl;

    s2.push(2.5);
    s2.push(4.5);
    cout<<"Double Stack Top: "<<s2.top()<<endl;

    string word;
    cout<<"Enter a word: ";
    cin>>word;

    for(int i=0;i<word.length();i++)
        s3.push(word[i]);

    cout<<"Reverse Word: ";

    while(!s3.isEmpty()){
        cout<<s3.top();
        s3.pop();
    }

    cout<<endl;

    return 0;
}



// Q9. Create a class template Pair<T1,T2> with first and second members,
// a constructor and display(). Define member functions outside the class.
// Store student name with marks and city with pin code.

#include<iostream>
using namespace std;

template<class T1,class T2>
class Pair{
    T1 first;
    T2 second;
public:
    Pair(T1 a,T2 b);
    void display();
};

template<class T1,class T2>
Pair<T1,T2>::Pair(T1 a,T2 b){
    first=a;
    second=b;
}

template<class T1,class T2>
void Pair<T1,T2>::display(){
    cout<<first<<" "<<second<<endl;
}

int main(){
    Pair<string,int> student("Hasnain",90);
    Pair<string,long> city("Srinagar",190001);

    cout<<"Student Details: ";
    student.display();

    cout<<"City Details: ";
    city.display();

    return 0;
}






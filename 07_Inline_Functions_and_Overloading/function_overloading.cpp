// 6 Overload area() for a circle (double r), a rectangle (double l, double b) and a triangle (double a, double b, double c) using Heron's formula.
#include<iostream>
#include<cmath>
using namespace std;

double area(double r){
    return 3.14159*r*r;
}

double area(double l,double b){
    return l*b;
}

double area(double a,double b,double c){
    double s=(a+b+c)/2;
    return sqrt(s*(s-a)*(s-b)*(s-c));
}

int main(){
    double r,l,b,a,c;
    cin>>r;
    cout<<area(r)<<endl;

    cin>>l>>b;
    cout<<area(l,b)<<endl;

    cin>>a>>b>>c;
    cout<<area(a,b,c);

    return 0;
}


// 7 Overload add() for (int, int), (double, double), (int, int, int) and (string, string).
#include<iostream>
#include<string>
using namespace std;

int add(int a,int b){
    return a+b;
}

double add(double a,double b){
    return a+b;
}

int add(int a,int b,int c){
    return a+b+c;
}

string add(string a,string b){
    return a+b;
}

int main(){
    cout<<add(3,4)<<endl;
    cout<<add(2.5,1.25)<<endl;
    cout<<add(1,2,3)<<endl;
    cout<<add("Hello, ","IUST");

    return 0;
}


// 8 Overload print() for int, double, char and string. Each version prints the type name and the value.
#include<iostream>
#include<string>
using namespace std;

void print(int x){
    cout<<"int: "<<x<<endl;
}

void print(double x){
    cout<<"double: "<<x<<endl;
}

void print(char x){
    cout<<"char: "<<x<<endl;
}

void print(string x){
    cout<<"string: "<<x<<endl;
}

int main(){
    print(10);
    print(3.14);
    print('A');
    print("IUST");

    return 0;
}


// 9 Overload swapValues() for int&, double& and char& parameters.
#include<iostream>
using namespace std;

void swapValues(int &a,int &b){
    int temp=a;
    a=b;
    b=temp;
}

void swapValues(double &a,double &b){
    double temp=a;
    a=b;
    b=temp;
}

void swapValues(char &a,char &b){
    char temp=a;
    a=b;
    b=temp;
}

int main(){
    int a=1,b=2;
    double x=1.5,y=2.5;
    char p='X',q='Y';

    swapValues(a,b);
    swapValues(x,y);
    swapValues(p,q);

    cout<<a<<" "<<b<<endl;
    cout<<x<<" "<<y<<endl;
    cout<<p<<" "<<q;

    return 0;
}


// 10 Write overloaded inline maxOf() for (int, int), (double, double), (int, int, int) and (const int *arr, int n). Then call maxOf(5, 2.5) and note the compiler error.
#include<iostream>
using namespace std;

inline int maxOf(int a,int b){
    return (a>b)?a:b;
}

inline double maxOf(double a,double b){
    return (a>b)?a:b;
}

inline int maxOf(int a,int b,int c){
    return maxOf(maxOf(a,b),c);
}

inline int maxOf(const int *arr,int n){
    int maximum=*arr;
    for(int i=1;i<n;i++){
        if(*(arr+i)>maximum)
            maximum=*(arr+i);
    }
    return maximum;
}

int main(){
    int arr[]={4,19,7,11};

    cout<<maxOf(3,8)<<endl;
    cout<<maxOf(2.5,1.5)<<endl;
    cout<<maxOf(4,9,6)<<endl;
    cout<<maxOf(arr,4)<<endl;

    // cout<<maxOf(5,2.5);

    return 0;
}
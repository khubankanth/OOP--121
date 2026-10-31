// 1 Write inline functions int square(int n) and int cube(int n). Print a table of n, square and cube for n = 1 to 5.
#include<iostream>
using namespace std;

inline int square(int n){
    return n*n;
}

inline int cube(int n){
    return n*n*n;
}

int main(){
    for(int i=1;i<=5;i++){
        cout<<i<<" "<<square(i)<<" "<<cube(i);
        if(i<5)
            cout<<"   |   ";
    }
    return 0;
}

// 2 Write inline functions int maxOf(int a, int b) and int minOf(int a, int b). Use them to find the largest and smallest of three numbers.
#include<iostream>
using namespace std;

inline int maxOf(int a,int b){
    return (a>b)?a:b;
}

inline int minOf(int a,int b){
    return (a<b)?a:b;
}

int main(){
    int a,b,c;
    cin>>a>>b>>c;

    int maximum=maxOf(maxOf(a,b),c);
    int minimum=minOf(minOf(a,b),c);

    cout<<"Max = "<<maximum<<endl;
    cout<<"Min = "<<minimum;

    return 0;
}


// 3 Write inline functions bool isLeap(int year) and bool isEven(int n).
#include<iostream>
using namespace std;

inline bool isLeap(int year){
    return (year%400==0)||(year%4==0&&year%100!=0);
}

inline bool isEven(int n){
    return n%2==0;
}

int main(){
    int year,n;
    cin>>year>>n;

    if(isLeap(year))
        cout<<"Leap"<<endl;
    else
        cout<<"Not leap"<<endl;

    if(isEven(n))
        cout<<"Even";
    else
        cout<<"Odd";

    return 0;
}


// 4 Write inline functions double cToF(double c) and double fToC(double f). Drive them from a menu.
#include<iostream>
#include<iomanip>
using namespace std;

inline double cToF(double c){
    return (c*9/5)+32;
}

inline double fToC(double f){
    return (f-32)*5/9;
}

int main(){
    int choice;
    double temp;

    cout<<"1. Celsius to Fahrenheit"<<endl;
    cout<<"2. Fahrenheit to Celsius"<<endl;
    cout<<"Enter choice: ";
    cin>>choice;

    cout<<"Enter temperature: ";
    cin>>temp;

    cout<<fixed<<setprecision(1);

    if(choice==1)
        cout<<"Temperature = "<<cToF(temp)<<" F";
    else if(choice==2)
        cout<<"Temperature = "<<fToC(temp)<<" C";
    else
        cout<<"Invalid choice";

    return 0;
}


// 5 Define #define SQR(x) x*x and inline int sqr(int x). Print SQR(2+3) and sqr(2+3) and explain the difference.
#include<iostream>
using namespace std;

#define SQR(x) x*x

inline int sqr(int x){
    return x*x;
}

int main(){
    cout<<"SQR(2+3) = "<<SQR(2+3)<<endl;
    cout<<"sqr(2+3) = "<<sqr(2+3);

    return 0;
}
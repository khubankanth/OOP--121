// 1 Write void change(int x) that doubles x and prints it. Call it twice from main(), then print the original variable.
#include <iostream>
using namespace std;
 void change(int x){
    x=x*2;
    cout<<"Inside change(): "<<x<<endl;
}
int main(){
    int n;
    cout<<"Enter number: ";
    cin>>n;

    change(n);
    change(n);
    

    cout<<"Original variable: "<<n<<endl;
    
    return 0;
}

// 2 Write int power(int base, int exp) that decrements exp in a loop. Print exp in main() before and after the call.
#include <iostream>
using namespace std;

int power(int base,int exp) {
    int result = 1;
    while(exp > 0) {
    result = result * base;
    exp--;
    }
    return result;
}

int main(){
    int base,exp;
    cout<<"Enter base and exp: ";
    cin>>base>>exp;

    cout<<"exp before call: "<<exp<<endl;
    cout<<"Power = "<<power(base, exp)<<endl;
    cout<<"exp after call: "<<exp<<endl;

    return 0;
}


// 3 Write int gcd(int a, int b) (Euclid's method) and int lcm(int a, int b). Print the original numbers after the calls.
#include <iostream>
using namespace std;

// Function to calculate GCD using Euclid's method
int gcd(int a,int b) {
    while (b!=0) {
    int remainder=a%b;
        a=b;
        b=remainder;
    }
    return a;
}

// Function to calculate LCM
int lcm(int a,int b) {
    return (a/gcd(a,b))*b;
}

int main() {
    int a,b;
    cout<<"Enter two integers: ";
    cin>>a>>b;

    cout<<"GCD = "<<gcd(a,b)<<endl;
    cout<<"LCM = "<<lcm(a,b)<<endl;

    cout<<"Original numbers: "<<a<<" "<<b<<endl;

    return 0;
}

// 4 Write void swapByValue(int a, int b). Print the values inside the function and in main(). Show that the swap fails.
#include<iostream>
using namespace std;

void swapByValue(int a,int b){
    int temp=a;
    a=b;
    b=temp;
    cout<<"Inside function: "<<a<<" "<<b<<endl;
}

int main(){
    int a=10,b=20;
    swapByValue(a,b);
    cout<<"Inside main: "<<a<<" "<<b;
    return 0;
}


// 5 Write int collatzSteps(int n).
#include<iostream>
using namespace std;

int collatzSteps(int n){
    int steps=0;
    while(n!=1){
        if(n%2==0)
            n=n/2;
        else
            n=3*n+1;
        steps++;
    }
    return steps;
}

int main(){
    cout<<"collatzSteps(6) = "<<collatzSteps(6)<<endl;
    cout<<"collatzSteps(27) = "<<collatzSteps(27);
    return 0;
}
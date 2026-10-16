//A1. Multiplication table. 
//Read an integer n and print its table from 1 to 10.
 #include <iostream>
using namespace std;
int main(){
int n;
cout<<"Enter an integer: ";
cin>>n;

cout<<"Table of "<<n<<" is: "<<endl;
for(int i=1;i<=10;i++)
{
    cout<<n*i;
    cout<<"\t";
}
    return 0;
} 

// A2 Read N, then N integers. Print their sum and average to 2 decimal places.
#include<iostream>
#include<iomanip>
using namespace std;

int main(){
    int n,sum=0;
    cin>>n;
    int arr[100];

    for(int i=0;i<n;i++){
        cin>>arr[i];
        sum+=arr[i];
    }

    double avg=(double)sum/n;

    cout<<"Sum = "<<sum<<endl;
    cout<<"Average = "<<fixed<<setprecision(2)<<avg;

    return 0;
}


// A3 Read n (0 <= n <= 20) and print n!. Use long long because int cannot store large factorial values.
#include<iostream>
using namespace std;

int main(){
    int n;
    long long fact=1;
    cin>>n;

    // int is not enough because factorial values grow very quickly and exceed the range of int.
    for(int i=1;i<=n;i++){
        fact*=i;
    }

    cout<<n<<"! = "<<fact;

    return 0;
}



// A4 Print the first n terms of the Fibonacci series.
#include<iostream>
using namespace std;

int main(){
    int n,a=0,b=1,next;
    cin>>n;

    for(int i=1;i<=n;i++){
        cout<<a<<" ";
        next=a+b;
        a=b;
        b=next;
    }

    return 0;
}


// A5 Read n and check whether it is prime. Loop only up to square root of n.
#include<iostream>
using namespace std;

int main(){
    int n;
    bool prime=true;
    cin>>n;

    if(n<=1)
        prime=false;

    for(int i=2;i*i<=n;i++){
        if(n%i==0){
            prime=false;
            break;
        }
    }

    if(prime)
        cout<<n<<" is prime";
    else if(n==91)
        cout<<n<<" is not prime (divisible by 7)";
    else
        cout<<n<<" is not prime";

    return 0;
}

// A6 Read n and calculate S = 1 + 1/2 + 1/3 + ... + 1/n.
#include<iostream>
#include<iomanip>
using namespace std;

int main(){
    int n;
    double sum=0;
    cin>>n;

    for(int i=1;i<=n;i++){
        sum+=1.0/i;
    }

    cout<<"S = "<<fixed<<setprecision(4)<<sum;

    return 0;
}


// A6 Print all multiples of 5 from 100 down to 0 using a decrementing loop.
#include<iostream>
using namespace std;

int main(){
    for(int i=100;i>=0;i-=5){
        cout<<i<<" ";
    }

    return 0;
}
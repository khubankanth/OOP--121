// 1 Write void printLine(char ch,int n) and use it to print a border above and below your name.
#include <iostream>
using namespace std;
 
void printline(char ch,int n){
    for(int i=1;i<=n;i++){
        cout<<ch;
    }
    cout<<endl;
}
int main(){
    int n;
    cout<<"Enter number of printline characters: ";
    cin>>n;

    printline('*',n);
    cout<<" Hassnain abbas"<<endl;
    printline('*',n);
    
 
 
    return 0;
}

// 2 Write bool isPrime(int n).Print all primes between two given numbers.
#include <iostream>
using namespace std;
 bool isprime(int n){
if(n<=1) return false;
 for(int i=2;i*i<=n;i++){
    if(n%i==0)
    return false;
 }
 return true;
}
int main(){
    int start,end;
    cout<<"Enter two numbers: ";
    cin>>start>>end;

    cout<<"Prime numbers are: ";

    for(int i=start;i<=end;i++){
        if (isprime(i)){
            cout<<i<<" ";
        }
    }
 cout<<endl;
 
    return 0;
}

// 3 Write long long factorial(int n) and long long nCr(int n, int r), which calls factorial().
#include <iostream>
using namespace std;
long long fact(int n){
    long long fact =1;
    for(int i=1;i<=n;i++){
        fact=fact*i;
    }
    return fact;
}
long long ncr(int n,int r){
    if(r<0 || r>n)
    return 0;
    return fact(n)/(fact(r)*fact(n-r));
}
int main(){
    int n,r;
    cout<<"Enter n and r: ";
    cin>>n>>r;

    cout<<"nCr: "<<ncr(n,r)<<endl;
    
 
 
    return 0;
}

/* 4 Write a menu-driven calculator with functions add, subtract, multiply and divide.
Prototypes go above main(), definitions below it. Handle division by zero. */
#include <iostream>
using namespace std;
//function prototypes
double add(double a,double b);
double sub(double a,double b);
double multiply(double a,double b);
double divide(double a, double b);

int main(){
    double a,b;
    int choice;
    
    cout<<"\n--- Calculator Menu ---" << endl;
    cout<<"1. Addition" << endl;
    cout<<"2. Subtraction" << endl;
    cout<<"3. Multiplication" << endl;
    cout<<"4. Division" << endl;
    cout<<"Enter your choice: ";
    cin>>choice;

    cout<<"Enter two numbers: ";
    cin>>a>>b;

    switch(choice){
    case 1:
        cout<< "Result = " << add(a, b) << endl;
        break;
    case 2: 
        cout<< "Result = " << sub(a, b) << endl;
        break;
    case 3:
        cout<< "Result = " << multiply(a, b) << endl;
        break;  
    case 4:
        if (b == 0) {
        cout<< "Error: Division by zero is not allowed." << endl;
        } else {
        cout<< "Result = " << divide(a, b) << endl;
        }
        break;
        default:
        cout<< "Invalid choice!" << endl;
        }
    return 0;
}
//function definitions.
double add(double a,double b){
    return a+b;
}
double sub(double a,double b){
    return a-b;
}
double multiply(double a,double b){
    return a*b;
}
double divide(double a, double b){
    return a/b;
}


// 5 Challenge: Write countDigits, reverseNumber, isPalindrome and isArmstrong.
#include <iostream>
using namespace std;
    //Function to count digits
    int countdigits(int n){
        int count=0;
        if(n==0)
        return 1;
    
        while (n!=0){
        count++;
        n=n/10;
        }   
        return count;
     }
     //Function to reverse a number.
    int reversenumber(int n){
        int reverse=0;

        while(n !=0){
            int digit= n%10;
            reverse=reverse*10+digit;
            n=n/10;
        }
        return reverse;
    }
    //Function to check pallindrome
    bool ispallindrome(int n){
        return n==reversenumber(n);
    }
    //Function to check Armstrong number
    bool isArmstrong(int n) {
    if (n<0)
    return false;
    int original = n;
    int digits = countdigits(n);
    int sum = 0;

    while(n!=0){
        int digit =n % 10;
        int power =1;
        for (int i = 0; i < digits; i++) {
            power *= digit;
        }
        sum +=power;
        n= n / 10;
    }
    return sum == original; 
}
    
    int main(){
    cout<< "Count of digits in 1234: "
        << countdigits(1234) << endl;
    cout<< "Reverse of 1234: "
        << reversenumber(1234) << endl;
    cout<< "Is 121 a palindrome? "
        << boolalpha << ispallindrome(121) << endl;
    cout<< "Is 153 an Armstrong number? "
        << isArmstrong(153) << endl;

    return 0;
}
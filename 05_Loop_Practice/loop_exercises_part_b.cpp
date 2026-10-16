// B1 Read a positive integer and print how many digits it has and their sum.
#include<iostream>
using namespace std;

int main(){
    int n,digits=0,sum=0;
    cin>>n;

    while(n>0){
        int rem=n%10;
        sum+=rem;
        digits++;
        n=n/10;
    }

    cout<<"Digits = "<<digits<<endl;
    cout<<"Sum = "<<sum;

    return 0;
}


// B2 Read an integer and print it reversed.
#include<iostream>
using namespace std;

int main(){
    int n,rev=0;
    cin>>n;

    while(n>0){
        int rem=n%10;
        rev=rev*10+rem;
        n=n/10;
    }

    cout<<rev;

    return 0;
}


// B3 Check whether a number reads the same backwards.
#include<iostream>
using namespace std;

int main(){
    int n,original,rev=0;
    cin>>n;

    original=n;

    while(n>0){
        int rem=n%10;
        rev=rev*10+rem;
        n=n/10;
    }

    if(original==rev)
        cout<<"Palindrome";
    else
        cout<<"Not a palindrome";

    return 0;
}



// B4 Check whether a 3-digit number is an Armstrong number.
#include<iostream>
using namespace std;

int main(){
    int n,original,sum=0;
    cin>>n;

    original=n;

    while(n>0){
        int rem=n%10;
        sum+=rem*rem*rem;
        n=n/10;
    }

    if(sum==original)
        cout<<"Armstrong";
    else
        cout<<"Not Armstrong";

    return 0;
}


// B5 Read a and b. Calculate GCD using Euclid's method and LCM using the original numbers.
#include<iostream>
using namespace std;

int main(){
    int a,b,originalA,originalB;
    cin>>a>>b;

    originalA=a;
    originalB=b;

    while(b!=0){
        int r=a%b;
        a=b;
        b=r;
    }

    int gcd=a;
    int lcm=(originalA/gcd)*originalB;

    cout<<"GCD = "<<gcd<<endl;
    cout<<"LCM = "<<lcm;

    return 0;
}


// B6 Convert a non-negative decimal integer to binary using repeated division by 2.
#include<iostream>
using namespace std;

int main(){
    int n,binary=0,place=1;
    cin>>n;

    if(n==0){
        cout<<0;
        return 0;
    }

    while(n>0){
        int rem=n%2;
        binary+=rem*place;
        place*=10;
        n=n/2;
    }

    cout<<binary;

    return 0;
}


// B7 Keep reading marks until -1 is entered. Print count, highest, lowest and average.
#include<iostream>
#include<iomanip>
using namespace std;

int main(){
    int marks,count=0,sum=0,highest=0,lowest=0;
    cin>>marks;

    while(marks!=-1){
        if(count==0){
            highest=marks;
            lowest=marks;
        }
        else{
            if(marks>highest)
                highest=marks;
            if(marks<lowest)
                lowest=marks;
        }

        sum+=marks;
        count++;

        cin>>marks;
    }

    if(count==0){
        cout<<"No marks entered";
    }
    else{
        double avg=(double)sum/count;

        cout<<"Count = "<<count<<endl;
        cout<<"Highest = "<<highest<<endl;
        cout<<"Lowest = "<<lowest<<endl;
        cout<<"Average = "<<fixed<<setprecision(2)<<avg;
    }

    return 0;
}
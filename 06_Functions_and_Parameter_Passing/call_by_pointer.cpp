// 1 Print the value and address of a variable in main() and inside void showAddress(int *p). Write void swapByPtr(int *a, int *b).
#include<iostream>
using namespace std;

void showAddress(int *p){
    cout<<"Value inside function: "<<*p<<endl;
    cout<<"Address inside function: "<<p<<endl;
}

void swapByPtr(int *a,int *b){
    int temp=*a;
    *a=*b;
    *b=temp;
}

int main(){
    int x=10,y=20;
    cout<<"Value in main: "<<x<<endl;
    cout<<"Address in main: "<<&x<<endl;

    showAddress(&x);

    cout<<"\nBefore swap: "<<x<<" "<<y;
    swapByPtr(&x,&y);
    cout<<"\nAfter swap: "<<x<<" "<<y;

    return 0;
}


// 2 Write bool divide(int a, int b, int *q, int *r). Return false if b is 0 or a pointer is nullptr.
#include<iostream>
using namespace std;

bool divide(int a,int b,int *q,int *r){
    if(b==0||q==nullptr||r==nullptr)
        return false;

    *q=a/b;
    *r=a%b;
    return true;
}

int main(){
    int a,b,q,r;
    cin>>a>>b;

    if(divide(a,b,&q,&r)){
        cout<<"Quotient = "<<q<<endl;
        cout<<"Remainder = "<<r;
    }
    else{
        cout<<"Division not possible";
    }

    return 0;
}

// 3 Using pointer arithmetic only, write int sumArray(const int *p, int n), void reverseArray(int *p, int n) and int* findMax(int *p, int n).
#include<iostream>
using namespace std;

int sumArray(const int *p,int n){
    int sum=0;
    for(int i=0;i<n;i++)
        sum+=*(p+i);
    return sum;
}

void reverseArray(int *p,int n){
    int *start=p;
    int *end=p+n-1;

    while(start<end){
        int temp=*start;
        *start=*end;
        *end=temp;
        start++;
        end--;
    }
}

int* findMax(int *p,int n){
    int *max=p;
    for(int i=1;i<n;i++){
        if(*(p+i)>*max)
            max=p+i;
    }
    return max;
}

int main(){
    int n;
    cin>>n;
    int arr[100];

    for(int i=0;i<n;i++)
        cin>>*(arr+i);

    cout<<"Sum = "<<sumArray(arr,n)<<endl;

    reverseArray(arr,n);

    cout<<"Reversed: ";
    for(int i=0;i<n;i++)
        cout<<*(arr+i)<<" ";

    cout<<"\nMax = "<<*findMax(arr,n);

    return 0;
}

// 4 Write void arrayStats(const int *p, int n, double *avg, int *maxVal). Skip any output passed as nullptr.
#include<iostream>
using namespace std;

void arrayStats(const int *p,int n,double *avg,int *maxVal){
    if(n<=0)
        return;

    int sum=0;
    int maximum=*p;

    for(int i=0;i<n;i++){
        sum+=*(p+i);
        if(*(p+i)>maximum)
            maximum=*(p+i);
    }

    if(avg!=nullptr)
        *avg=(double)sum/n;

    if(maxVal!=nullptr)
        *maxVal=maximum;
}

int main(){
    int n;
    cin>>n;
    int arr[100];

    for(int i=0;i<n;i++)
        cin>>arr[i];

    double avg;
    int maxVal;

    arrayStats(arr,n,&avg,&maxVal);

    cout<<"Average = "<<avg<<endl;
    cout<<"Maximum = "<<maxVal;

    return 0;
}


// 5 Write void reverseStr(char *s) using two pointers.
#include<iostream>
#include<cstring>
using namespace std;

void reverseStr(char *s){
    char *start=s;
    char *end=s+strlen(s)-1;

    while(start<end){
        char temp=*start;
        *start=*end;
        *end=temp;
        start++;
        end--;
    }
}

int main(){
    char s[100];
    cin.getline(s,100);

    reverseStr(s);

    cout<<s;

    return 0;
}

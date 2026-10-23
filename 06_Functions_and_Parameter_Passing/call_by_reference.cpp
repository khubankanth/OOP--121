// 1 Write void swapByRef(int &a, int &b). Print the values before and after the call.
#include<iostream>
using namespace std;

void swapByRef(int &a,int &b){
    int temp=a;
    a=b;
    b=temp;
}

int main(){
    int a=10,b=20;
    cout<<"Before swap: "<<a<<" "<<b<<endl;
    swapByRef(a,b);
    cout<<"After swap: "<<a<<" "<<b;
    return 0;
}

// 2 Write void circleMeasures(double r, double &area, double &circumference).
#include<iostream>
using namespace std;

void circleMeasures(double r,double &area,double &circumference){
    area=3.14159*r*r;
    circumference=2*3.14159*r;
}

int main(){
    double r,area,circumference;
    cin>>r;
    circleMeasures(r,area,circumference);
    cout<<"Area = "<<area<<endl;
    cout<<"Circumference = "<<circumference;
    return 0;
}

// 3 Write void sort3(int &a, int &b, int &c) that sorts three numbers in ascending order.
#include<iostream>
using namespace std;

void sort3(int &a,int &b,int &c){
    int temp;
    if(a>b){
        temp=a;
        a=b;
        b=temp;
    }
    if(a>c){
        temp=a;
        a=c;
        c=temp;
    }
    if(b>c){
        temp=b;
        b=c;
        c=temp;
    }
}

int main(){
    int a,b,c;
    cin>>a>>b>>c;
    sort3(a,b,c);
    cout<<a<<" "<<b<<" "<<c;
    return 0;
}


// 4 Write void deposit(double &balance, double amt) and bool withdraw(double &balance, double amt), driven by a menu.
#include<iostream>
using namespace std;

void deposit(double &balance,double amt){
    balance+=amt;
}

bool withdraw(double &balance,double amt){
    if(amt>balance)
        return false;
    balance-=amt;
    return true;
}

int main(){
    double balance=1000,amt;
    int choice;

    do{
        cout<<"\n1. Deposit\n2. Withdraw\n3. Check Balance\n4. Exit\n";
        cout<<"Enter choice: ";
        cin>>choice;

        switch(choice){
            case 1:
                cout<<"Enter amount: ";
                cin>>amt;
                deposit(balance,amt);
                cout<<"Deposit successful";
                break;

            case 2:
                cout<<"Enter amount: ";
                cin>>amt;
                if(withdraw(balance,amt))
                    cout<<"Withdrawal successful";
                else
                    cout<<"Insufficient balance";
                break;

            case 3:
                cout<<"Balance = "<<balance;
                break;

            case 4:
                cout<<"Exiting...";
                break;

            default:
                cout<<"Invalid choice";
        }
    }while(choice!=4);

    return 0;
}

// 5 Write int countVowels(const string &s).
#include<iostream>
#include<string>
using namespace std;

int countVowels(const string &s){
    int count=0;
    for(int i=0;i<s.length();i++){
        char ch=tolower(s[i]);
        if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
            count++;
    }
    return count;
}

int main(){
    string s;
    getline(cin,s);
    cout<<countVowels(s);
    return 0;
}


// 6 Write void normalizeTime(int &h, int &m, int &s).
#include<iostream>
using namespace std;

void normalizeTime(int &h,int &m,int &s){
    m+=s/60;
    s=s%60;
    h+=m/60;
    m=m%60;
}

int main(){
    int h,m,s;
    cin>>h>>m>>s;
    normalizeTime(h,m,s);
    cout<<h<<":"<<m<<":"<<s;
    return 0;
}
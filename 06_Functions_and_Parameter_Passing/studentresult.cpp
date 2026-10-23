// 1 Store the marks of N students in an array in main(). Write the given functions and call them from a menu.
#include<iostream>
#include<string>
#include<iomanip>
using namespace std;

void readMarks(int *marks,int n){
    for(int i=0;i<n;i++){
        cout<<"Enter marks of student "<<i+1<<": ";
        cin>>*(marks+i);
    }
}

double average(const int *marks,int n){
    int sum=0;
    for(int i=0;i<n;i++)
        sum+=*(marks+i);
    return (double)sum/n;
}

char grade(double avg){
    if(avg>=85)
        return 'A';
    else if(avg>=70)
        return 'B';
    else if(avg>=55)
        return 'C';
    else if(avg>=40)
        return 'D';
    else
        return 'F';
}

void topper(const int *marks,int n,int &index,int &score){
    index=0;
    score=*marks;

    for(int i=1;i<n;i++){
        if(*(marks+i)>score){
            score=*(marks+i);
            index=i;
        }
    }
}

void applyGrace(int *marks,int n,int grace){
    for(int i=0;i<n;i++){
        if(*(marks+i)<50){
            *(marks+i)+=grace;
            if(*(marks+i)>100)
                *(marks+i)=100;
        }
    }
}

void report(const string &title,const int *marks,int n){
    double avg=average(marks,n);
    int index,score;
    topper(marks,n,index,score);

    cout<<"\n"<<title<<endl;
    cout<<"Average = "<<fixed<<setprecision(1)<<avg;
    cout<<" ("<<grade(avg)<<")"<<endl;
    cout<<"Topper = student "<<index+1<<" ("<<score<<")"<<endl;
}

int main(){
    int n;
    cout<<"Enter number of students: ";
    cin>>n;

    if(n<=0)
        return 0;

    int marks[100];

    readMarks(marks,n);

    int choice;

    do{
        cout<<"\n1. Display Result";
        cout<<"\n2. Apply Grace Marks";
        cout<<"\n3. Exit";
        cout<<"\nEnter choice: ";
        cin>>choice;

        switch(choice){
            case 1:
                report("Student Result",marks,n);
                break;

            case 2:
                applyGrace(marks,n,5);
                report("Result After Grace Marks",marks,n);
                break;

            case 3:
                cout<<"Exiting...";
                break;

            default:
                cout<<"Invalid choice";
        }
    }while(choice!=3);

    return 0;
}

//  2 Write addBonusVal(int m), addBonusRef(int &m) and addBonusPtr(int *m), each adding 10. Call each on 60 and print the result in main().
#include<iostream>
using namespace std;

void addBonusVal(int m){
    m+=10;
}

void addBonusRef(int &m){
    m+=10;
}

void addBonusPtr(int *m){
    *m+=10;
}

int main(){
    int a=60,b=60,c=60;

    addBonusVal(a);
    addBonusRef(b);
    addBonusPtr(&c);

    cout<<"Call by Value: "<<a<<endl;
    cout<<"Call by Reference: "<<b<<endl;
    cout<<"Call by Pointer: "<<c;

    return 0;
}
// C1 Ask for a mark between 0 and 100. Keep asking until a valid value is entered.
#include<iostream>
using namespace std;

int main(){
    int marks;

    do{
        cout<<"Enter marks (0-100): ";
        cin>>marks;

        if(marks<0||marks>100)
            cout<<"Invalid! ";
    }while(marks<0||marks>100);

    cout<<"Accepted: "<<marks;

    return 0;
}


// C2 Show a menu repeatedly until the user chooses Exit. Use switch and prevent division by zero.
#include<iostream>
using namespace std;

int main(){
    int choice;
    double a,b;

    do{
        cout<<"\n1. Add\n2. Subtract\n3. Multiply\n4. Divide\n5. Exit\n";
        cout<<"Enter choice: ";
        cin>>choice;

        switch(choice){
            case 1:
                cout<<"Enter two numbers: ";
                cin>>a>>b;
                cout<<"Result = "<<a+b<<endl;
                break;

            case 2:
                cout<<"Enter two numbers: ";
                cin>>a>>b;
                cout<<"Result = "<<a-b<<endl;
                break;

            case 3:
                cout<<"Enter two numbers: ";
                cin>>a>>b;
                cout<<"Result = "<<a*b<<endl;
                break;

            case 4:
                cout<<"Enter two numbers: ";
                cin>>a>>b;
                if(b!=0)
                    cout<<"Result = "<<a/b<<endl;
                else
                    cout<<"Division by zero is not allowed"<<endl;
                break;

            case 5:
                cout<<"Goodbye!";
                break;

            default:
                cout<<"Invalid choice"<<endl;
        }
    }while(choice!=5);

    return 0;
}


// C3 Fix a secret number between 1 and 100. Let the user guess until the correct number is entered.
#include<iostream>
using namespace std;

int main(){
    int secret=37,guess,attempts=0;

    do{
        cout<<"Guess: ";
        cin>>guess;
        attempts++;

        if(guess>secret)
            cout<<"Too high"<<endl;
        else if(guess<secret)
            cout<<"Too low"<<endl;
        else
            cout<<"Correct! You took "<<attempts<<" attempts.";
    }while(guess!=secret);

    return 0;
}


// C4 Keep reading integers and adding them until 0 is entered. Print positive and negative sums separately.
#include<iostream>
using namespace std;

int main(){
    int n,positive=0,negative=0;

    do{
        cin>>n;

        if(n>0)
            positive+=n;
        else if(n<0)
            negative+=n;

    }while(n!=0);

    cout<<"Positive sum = "<<positive<<endl;
    cout<<"Negative sum = "<<negative;

    return 0;
}



// C5 Write the digit-sum program from B1 using do-while. Compare both versions with input 0.
#include<iostream>
using namespace std;

int main(){
    int n,sum=0;
    cin>>n;

    do{
        int rem=n%10;
        sum+=rem;
        n=n/10;
    }while(n>0);

    cout<<"Sum = "<<sum;

    return 0;
}




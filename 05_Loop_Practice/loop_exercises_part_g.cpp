// G1. Print all perfect numbers below 10000.
// Nested for loops are suitable for checking divisors and calculating their sum.

#include <iostream>
using namespace std;

int main()
{
    for(int n=1;n<10000;n++)
    {
        int sum=0;

        for(int i=1;i<n;i++)
        {
            if(n%i==0)
                sum+=i;
        }

        if(sum==n)
            cout<<n<<" ";
    }

    return 0;
}



// G2. Print Pascal's triangle using the formula for calculating each entry.
// Nested loops are suitable for printing rows and columns.

#include <iostream>
using namespace std;

int main()
{
    int n;
    cin>>n;

    for(int r=0;r<n;r++)
    {
        int value=1;

        for(int k=0;k<=r;k++)
        {
            cout<<value<<" ";
            value=value*(r-k)/(k+1);
        }

        cout<<endl;
    }

    return 0;
}



// G3. Create an ATM menu using do-while and lock the session after 3 wrong PIN attempts.
// PIN checking uses a for loop.

#include <iostream>
using namespace std;

int main()
{
    int pin=1234,entered;
    int attempts=0;
    bool unlocked=false;

    for(int i=1;i<=3;i++)
    {
        cout<<"Enter PIN: ";
        cin>>entered;

        if(entered==pin)
        {
            unlocked=true;
            break;
        }

        attempts++;
        cout<<"Wrong PIN!"<<endl;
    }

    if(!unlocked)
    {
        cout<<"Session locked!";
        return 0;
    }

    double balance=10000;
    int choice;
    double amount;

    do
    {
        cout<<"\n1. Balance";
        cout<<"\n2. Deposit";
        cout<<"\n3. Withdraw";
        cout<<"\n4. Exit";
        cout<<"\nEnter choice: ";
        cin>>choice;

        switch(choice)
        {
            case 1:
                cout<<"Balance = Rs. "<<balance;
                break;

            case 2:
                cout<<"Enter deposit amount: ";
                cin>>amount;

                if(amount>0)
                {
                    balance+=amount;
                    cout<<"Deposit successful";
                }
                else
                    cout<<"Invalid amount";
                break;

            case 3:
                cout<<"Enter withdrawal amount: ";
                cin>>amount;

                if(amount>balance)
                    cout<<"Insufficient balance";
                else if(amount<=0)
                    cout<<"Invalid amount";
                else
                {
                    balance-=amount;
                    cout<<"Withdrawal successful";
                }
                break;

            case 4:
                cout<<"Thank you!";
                break;

            default:
                cout<<"Invalid choice";
        }

    }
    while(choice!=4);

    return 0;
}



// G4. Print the Collatz sequence until n becomes 1.
// A while loop is suitable because the number of iterations is not known beforehand.

#include <iostream>
using namespace std;

int main()
{
    long long n;
    int steps=0;

    cin>>n;

    if(n<=0)
    {
        cout<<"Enter a positive number";
        return 0;
    }

    while(n!=1)
    {
        cout<<n<<" ";

        if(n%2==0)
            n=n/2;
        else
            n=3*n+1;

        steps++;
    }

    cout<<1;
    cout<<" ("<<steps<<" steps)";

    return 0;
}



// G5. Calculate square root using Newton's method and compare with library sqrt.
// A while loop is suitable because iterations continue until the required accuracy is reached.

#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main()
{
    double x,g;
    int iterations=0;

    cin>>x;

    if(x<=0)
    {
        cout<<"Enter a positive number";
        return 0;
    }

    g=x;

    double previous;

    do
    {
        previous=g;
        g=(g+x/g)/2;
        iterations++;
    }
    while(abs(g-previous)>=0.00001);

    cout<<fixed<<setprecision(5);

    cout<<"Newton: "<<g<<endl;
    cout<<"Library sqrt: "<<sqrt(x)<<endl;
    cout<<"Iterations: "<<iterations;

    return 0;
}




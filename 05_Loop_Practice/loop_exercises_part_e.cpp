// E1. Print numbers from 1 to 50, skipping multiples of 3 or 7 using continue.

#include <iostream>
using namespace std;

int main()
{
    for(int i=1;i<=50;i++)
    {
        if(i%3==0 || i%7==0)
            continue;

        cout<<i<<" ";
    }
    return 0;
}



// E2. Read up to 10 integers and stop when the first negative number is found.

#include <iostream>
using namespace std;

int main()
{
    int n;

    for(int i=1;i<=10;i++)
    {
        cin>>n;

        if(n<0)
        {
            cout<<"First negative number "<<n<<" found at position "<<i;
            break;
        }
    }
    return 0;
}



// E3. Search for a key in an array using a loop and break when found.

#include <iostream>
using namespace std;

int main()
{
    int n,key;
    cin>>n;

    int arr[n];

    for(int i=0;i<n;i++)
        cin>>arr[i];

    cin>>key;

    bool found=false;

    for(int i=0;i<n;i++)
    {
        if(arr[i]==key)
        {
            cout<<key<<" found at index "<<i;
            found=true;
            break;
        }
    }

    if(!found)
        cout<<"Not found";

    return 0;
}



// E4. Use while(true) to print squares and exit when the user enters 0.
// The loop is not truly infinite because break terminates it when 0 is entered.

#include <iostream>
using namespace std;

int main()
{
    int n;

    while(true)
    {
        cin>>n;

        if(n==0)
            break;

        cout<<"Square = "<<n*n<<endl;
    }

    return 0;
}



// E5. Find the first pair (i,j) such that i*i+j*j=225 using a bool flag.

#include <iostream>
using namespace std;

int main()
{
    bool found=false;

    for(int i=1;i<=20 && !found;i++)
    {
        for(int j=1;j<=20;j++)
        {
            if(i*i+j*j==225)
            {
                cout<<"First pair: i = "<<i<<", j = "<<j;
                found=true;
                break;
            }
        }
    }

    return 0;
}



// E6(a). Fix the loop so that it prints numbers from 1 to 10.
// Bug: i++ was outside the loop, causing an infinite loop.

#include <iostream>
using namespace std;

int main()
{
    int i=1;

    while(i<=10)
    {
        cout<<i<<" ";
        i++;
    }

    return 0;
}


// E6(b). Fix the loop so that it prints numbers from 10 down to 1.
// Bug: i++ increases the value instead of decreasing it.

#include <iostream>
using namespace std;

int main()
{
    for(int i=10;i>=1;i--)
    {
        cout<<i<<" ";
    }

    return 0;
}


// E6(c). Fix the loop so that it calculates the sum from 1 to 100.
// Bug: Missing initialization of sum and extra semicolon after for loop.

#include <iostream>
using namespace std;

int main()
{
    int sum=0;

    for(int i=1;i<=100;i++)
    {
        sum+=i;
    }

    cout<<"Sum = "<<sum;

    return 0;
}
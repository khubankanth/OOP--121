// D1. Print a right-angled triangle of stars using nested loops.

#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"Enter number of rows: ";
    cin>>n;

    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=i;j++)
        {
            cout<<"* ";
        }
        cout<<endl;
    }

    return 0;
}


// D2. Print a number triangle using nested loops.

#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"Enter number of rows: ";
    cin>>n;

    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=i;j++)
        {
            cout<<j<<" ";
        }
        cout<<endl;
    }

    return 0;
}


// D3. Print a pyramid of stars using nested loops.

#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"Enter number of rows: ";
    cin>>n;

    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n-i;j++)
        {
            cout<<" ";
        }

        for(int j=1;j<=2*i-1;j++)
        {
            cout<<"*";
        }

        cout<<endl;
    }

    return 0;
}


// D4. Print Floyd's triangle using nested loops.

#include<iostream>
using namespace std;

int main()
{
    int n,num=1;
    cout<<"Enter number of rows: ";
    cin>>n;

    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=i;j++)
        {
            cout<<num<<" ";
            num++;
        }
        cout<<endl;
    }

    return 0;
}


// D5. Print a hollow square using nested loops.

#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"Enter size of square: ";
    cin>>n;

    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            if(i==1 || i==n || j==1 || j==n)
                cout<<"* ";
            else
                cout<<"  ";
        }
        cout<<endl;
    }

    return 0;
}


// D6. Print a diamond using nested loops.

#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"Enter number of rows: ";
    cin>>n;

    // Upper pyramid
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n-i;j++)
        {
            cout<<" ";
        }

        for(int j=1;j<=2*i-1;j++)
        {
            cout<<"*";
        }

        cout<<endl;
    }

    // Lower inverted pyramid
    for(int i=n-1;i>=1;i--)
    {
        for(int j=1;j<=n-i;j++)
        {
            cout<<" ";
        }

        for(int j=1;j<=2*i-1;j++)
        {
            cout<<"*";
        }

        cout<<endl;
    }

    return 0;
}



// D7. Print multiplication tables from 1 to 10 as a 10 x 10 grid.

#include<iostream>
#include<iomanip>
using namespace std;

int main()
{
    for(int i=1;i<=10;i++)
    {
        for(int j=1;j<=10;j++)
        {
            cout<<setw(4)<<i*j;
        }
        cout<<endl;
    }

    return 0;
}



// D8. Print all prime numbers between a and b using nested loops.

#include<iostream>
using namespace std;

int main()
{
    int a,b;
    cout<<"Enter two numbers: ";
    cin>>a>>b;

    for(int i=a;i<=b;i++)
    {
        if(i<2)
            continue;

        int prime=1;

        for(int j=2;j*j<=i;j++)
        {
            if(i%j==0)
            {
                prime=0;
                break;
            }
        }

        if(prime==1)
            cout<<i<<" ";
    }

    return 0;
}



// D9. Read two 3 x 3 matrices and print their product using three nested loops.

#include<iostream>
using namespace std;

int main()
{
    int a[3][3],b[3][3],c[3][3];

    cout<<"Enter first matrix:"<<endl;

    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            cin>>a[i][j];
        }
    }

    cout<<"Enter second matrix:"<<endl;

    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            cin>>b[i][j];
        }
    }

    // Initialize result matrix with zero
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            c[i][j]=0;
        }
    }

    // Multiply the matrices
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            for(int k=0;k<3;k++)
            {
                c[i][j]+=a[i][k]*b[k][j];
            }
        }
    }

    cout<<"Product of matrices:"<<endl;

    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            cout<<c[i][j]<<" ";
        }
        cout<<endl;
    }

    return 0;
}
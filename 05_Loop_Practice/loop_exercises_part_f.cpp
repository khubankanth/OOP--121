// F1. Store 8 marks and calculate total, maximum and minimum using range-based for.

#include <iostream>
using namespace std;

int main()
{
    int marks[8]={72,85,64,90,58,77,81,69};

    int total=0;
    int max=marks[0];
    int min=marks[0];

    for(auto x:marks)
    {
        total+=x;

        if(x>max)
            max=x;

        if(x<min)
            min=x;
    }

    cout<<"Total = "<<total<<endl;
    cout<<"Max = "<<max<<endl;
    cout<<"Min = "<<min;

    return 0;
}



// F2. Read a line and count all uppercase and lowercase vowels.

#include <iostream>
#include <string>
using namespace std;

int main()
{
    string s;
    int count=0;

    getline(cin,s);

    for(auto x:s)
    {
        if(x=='a'||x=='e'||x=='i'||x=='o'||x=='u'||
           x=='A'||x=='E'||x=='I'||x=='O'||x=='U')
        {
            count++;
        }
    }

    cout<<"Vowels = "<<count;

    return 0;
}



// F3. Increase every price by 10% using auto&.
// Without &, the loop changes only a copy and the original prices remain unchanged.

#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<double> prices={100,200,300,400};

    cout<<"Before: ";
    for(auto p:prices)
        cout<<p<<" ";

    for(auto& p:prices)
        p=p*1.10;

    cout<<"\nAfter: ";
    for(auto p:prices)
        cout<<p<<" ";

    return 0;
}



// F4. Copy even and odd numbers into separate vectors using range-based for.

#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> numbers={12,7,9,20,33,46};
    vector<int> even,odd;

    for(auto x:numbers)
    {
        if(x%2==0)
            even.push_back(x);
        else
            odd.push_back(x);
    }

    cout<<"Even: ";
    for(auto x:even)
        cout<<x<<" ";

    cout<<"\nOdd: ";
    for(auto x:odd)
        cout<<x<<" ";

    return 0;
}



// F5. Print array elements using for, while, do-while and range-based for.
// Range-based for is the shortest, while do-while can be easier to get wrong.

#include <iostream>
using namespace std;

int main()
{
    int arr[]={5,10,15,20,25};

    cout<<"For loop: ";
    for(int i=0;i<5;i++)
        cout<<arr[i]<<" ";

    cout<<"\nWhile loop: ";
    int i=0;
    while(i<5)
    {
        cout<<arr[i]<<" ";
        i++;
    }

    cout<<"\nDo-while loop: ";
    i=0;
    do
    {
        cout<<arr[i]<<" ";
        i++;
    }
    while(i<5);

    cout<<"\nRange-based for: ";
    for(auto x:arr)
        cout<<x<<" ";

    return 0;
}




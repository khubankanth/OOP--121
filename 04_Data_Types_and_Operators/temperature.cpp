//program to convert the temperatures 0,37 and 100°C into Fahrenheit using theformula F=9/5*C+32. 
//Display wrong results produced by integer alongside the correct results, and fix the formula.
#include <iostream>
using namespace std;
int main()
{
    int t1=0,t2=37,t3=100;

    //Wrong formula:9/5 is int division.
    cout<<"Wrong results:" << endl;
    cout<<"0 C = "<<9/5*t1+32<<"F"<<endl;
    cout<<"37 C = "<<9/5*t2+32<<"F"<<endl;
    cout<<"100 C = "<<9/5*t3+32<<"F"<<endl;

    // Correct formula: 9.0/5.0 gives floating-point division.

    cout<<"\nCorrect results:" << endl;
    cout<<"0 C = "<<9.0/5.0*t1+32<<"F"<<endl;
    cout<<"37 C = "<<9.0/5.0*t2+32<<"F"<<endl;
    cout<<"100 C = "<<9.0/5.0*t3+32<<"F"<<endl;

    return 0;

}
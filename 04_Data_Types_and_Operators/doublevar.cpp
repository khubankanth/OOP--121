// to add 0.1 and 0.2 using double variables, 
//print the result with 17 digit of precision, 
//and check whether the sum is equal to 0.3
#include <iostream>
#include<iomanip>
using namespace std;
 
int main(){
    double a=0.1,b=0.2;
    double sum=a+b;

cout<<fixed<<setprecision(17);
cout<<"Sum is: "<<sum<<endl;

//Direct comparison
    if(sum==0.3)
    {
        cout<<"Sum is equal to 0.3"<<endl;
    }
    else    
    {
        cout<<"Sum is NOT equal to 0.3"<<endl;
    }

    //Comparison using tolerance
    double tolerance = 0.000000000000001;
    if(abs(sum-0.3)<tolerance)
    {
        cout<<"Using tolerance: Sum is equal to 0.3"<<endl;
    }
    else
    {
        cout<<"Using tolerance: Sum is NOT equal to 0.3"<<endl;
    }
 
 
    return 0;
}
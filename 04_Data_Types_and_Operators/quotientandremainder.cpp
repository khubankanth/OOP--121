//program to compute the quotient and remainder for (17, 5),(−17, 5),(17, −5) and (−17, −5), 
//and verify the identity (a / b) * b + a % b == a for each pair.
#include <iostream>
using namespace std;
 
int main(){
    int a,b;

    //pair 1(17,5)
    a=17,b=5;
    cout<<"Quotient= "<<a/b<<endl;
    cout<<"Remainder= "<<a%b<<endl;
    cout<<"Identity= "<<(a/b)*b+a%b<<endl;
    cout<<endl;

     //pair 2(-17,5)
    a=-17,b=5;
    cout<<"Quotient= "<<a/b<<endl;
    cout<<"Remainder= "<<a%b<<endl;
    cout<<"Identity= "<<(a/b)*b+a%b<<endl;
    cout<<endl;

     //pair 3(17,-5)
    a=17,b=-5;
    cout<<"Quotient= "<<a/b<<endl;
    cout<<"Remainder= "<<a%b<<endl;
    cout<<"Identity= "<<(a/b)*b+a%b<<endl;
    cout<<endl;

     //pair 4(-17,-5)
    a=-17,b=-5;
    cout<<"Quotient= "<<a/b<<endl;
    cout<<"Remainder= "<<a%b<<endl;
    cout<<"Identity= "<<(a/b)*b+a%b<<endl;
    cout<<endl;


 
 
    return 0;
}
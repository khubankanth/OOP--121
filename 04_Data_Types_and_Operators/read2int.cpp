//program that reads two integers and prints their sum. 
//Before adding, the program must check whether the sum would exceed the range of int, 
//and display an overflow message if it would.
#include <iostream>
#include <climits>
using namespace std;
 
int main(){
    int a,b;
     cout<<"Enter two integers: ";
    cin>>a>>b;

    if(b>0&& a>INT_MAX-b)
    {
        cout<<"Overflow! Sum exceeds the maximum value"<<endl;
    }
    else if(b<0&&a<INT_MIN-b){
        cout<<"Overflow! Sum is below the minimum value"<<endl;
    }
    else{
    cout<<"Sum is: "<<a+b<<endl;
    }
     

   

    
    

 
 
    return 0;
}
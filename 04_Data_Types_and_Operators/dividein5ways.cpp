//program to divide 7 by 2 in five different ways(a/b,(double)a/b,
//(double)(a/b),a / b * 1.0 and 1.0 * a / b) and explain why the results differ.
#include <iostream>
using namespace std;
 
int main(){
    int a=7,b=2;
    cout<<a/b<<endl; //integer division happens so decimal part is discarded.
    cout<<(double)a/b<<endl; //int convert to double so it becomes 7.0/2.
    cout<<(double)(a/b)<<endl; //bcz of brackets a/b= 3 then it becomes 3.0 using double but cout diplays it as 3.
    cout<<a/b*1.0*a/b<<endl; //operator precedence multiplication and division same.
    cout<<1.0*a/b<<endl;//first 1.0 is * b which gives 7.0 that is decimal then 7.0/2=3.5.
 
    return 0;
}
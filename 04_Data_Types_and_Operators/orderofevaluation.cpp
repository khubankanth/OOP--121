//program that,for a = 10, b = 4 and c = 2, 
//evaluates and prints the expressions a+b*c,(a + b)*c,a-b-c,a/b*c,a%b+c,a+b/c-a%b and -a/b.
// Explain the order of evaluation for each.
#include <iostream>
using namespace std;
 
int main(){
    int a=10,b=4,c=2;
    cout<<"a+b*c= "<<a+b*c<<endl; // * has higher priority than +
    cout<<"(a+b)*c= "<<(a+b)*c<<endl;// () has higher priority than *
    cout<<"a-b-c= "<<a-b-c<<endl; // - has same precendence but operation start from left.
    cout<<"a/b*c= "<<a/b*c<<endl;// / and * same precendence but operation start from left.
    cout<<"a%b+c= "<<a%b+c<<endl; // % has higher priority than +
    cout<<"a+b/c-a%b= "<<a+b/c-a%b<<endl; // % and / have same so left side first then others.
    cout<<"-a/b= "<<-a/b<<endl; // the unary -a applied first.


 
 
    return 0;
}
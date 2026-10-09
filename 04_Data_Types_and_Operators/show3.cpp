//to show what happens when 1 is subtracted from 0 in an unsigned int,
//when 1 is added to 255 in an unsigned char, 
//and when 5 is added to 65535 in an unsigned short.
#include <iostream>
using namespace std;
 
int main(){
    unsigned int a;
    a=a-1;
    cout<<a<<endl;

    unsigned char b=255;
    b= b+1;
    cout<<int(b)<<endl;

    unsigned short c=65535;
    c+= 5;
    cout<<c<<endl;


 
 
    return 0;
}
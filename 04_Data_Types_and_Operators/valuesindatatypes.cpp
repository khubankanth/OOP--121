//store the values 200 in a char,40000 in a short,7.9 and −7.9 in int
//and −5 in an unsigned int. Print the stored values and explain the output.
#include <iostream>
using namespace std;
 
int main(){
    char a=200;
    short b=40000;
    int c= 7.9;
    int d = -7.9;
    unsigned int e= -5;

    cout<<"char a: "<<int(a)<<endl;
    cout<<"short b: "<<b<<endl;
    cout<<"int 7.9: "<<c<<endl;
    cout<<"int -7.9: "<<d<<endl;
    cout<<"unsigned int -5: "<<e<<endl;

    //for a: 200 is outside the range 200 wraps to -56 and int to print number instead of char
    //for b:range is -32768 to 32767 so it becomes -25536
    //for c:int stores whole no not decimal no so 7.9 becomes 7
    //for d:int stores whole no not decimal no so -7.9 becomes -7
    //unsigned int cannot store negative integer,range= 0 to 4294967295 so -5 wraps to 4294967291.
    
    
 
 
    return 0;
}
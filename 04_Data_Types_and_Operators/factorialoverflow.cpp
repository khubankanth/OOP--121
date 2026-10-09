//program to compute and print the factorials of numbers from 1 to 25 using long long. 
//Before each multiplication, the program must check for overflow and stop with a
//message at the first factorial that cannot be stored.
#include <iostream>
#include<climits>
using namespace std;
 
int main(){
    long long factorial=1;
        for(int i=1;i<25;i++)
        {
            //checking overflow first
            if(factorial>LLONG_MAX/i){
                cout<<"Overflow! "<<i<<" cannot be stored in long long"<<endl;
                break;
            }
            factorial *=i;
            cout<<i<<"! = "<<factorial<<endl;
        }

 
 
    return 0;
}
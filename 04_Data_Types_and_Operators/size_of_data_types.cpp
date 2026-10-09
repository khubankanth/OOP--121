//display the size, minimum value and maximum value of the data types
#include <iostream>
#include <limits>
using namespace std;

int main(){

    cout<<"short: "<<sizeof(short)<<" bytes, "
         <<numeric_limits<short>::min()<<" to "
         <<numeric_limits<short>::max()<<endl;

    cout <<"int: " << sizeof(int) << " bytes, "
         <<numeric_limits<int>::min()<< " to "
         <<numeric_limits<int>::max()<< endl;

    cout <<"unsigned int: "<<sizeof(unsigned int)<<" bytes, "
         <<numeric_limits<unsigned int>::min()<< " to "
         <<numeric_limits<unsigned int>::max()<<endl;

    cout <<"long long: "<<sizeof(long long)<<" bytes, "
         <<numeric_limits<long long>::min()<<" to "
         <<numeric_limits<long long>::max()<<endl;

    cout <<"float: "<<sizeof(float)<<" bytes, "
         <<numeric_limits<float>::min() << " to "
         <<numeric_limits<float>::max() << endl;

    cout <<"double: "<< sizeof(double)<<" bytes, "
         <<numeric_limits<double>::min()<<" to "
         <<numeric_limits<double>::max()<<endl;

     return 0;
}
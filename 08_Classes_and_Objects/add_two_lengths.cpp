// Problem 6: Return a new Length object containing the sum of two lengths.

#include <iostream>
using namespace std;

class Length
{
public:
    int metres;

    Length(int m)
    {
        metres=m;
    }

    Length add(Length other)
    {
        return Length(metres+other.metres);
    }
};

int main()
{
    Length l1(120),l2(80);

    Length total=l1.add(l2);

    cout<<total.metres<<" metres";

    return 0;
}
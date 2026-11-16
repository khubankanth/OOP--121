// Problem 10: Calculate the area using a const member function and a const object.

#include <iostream>
using namespace std;

class Square
{
    int side;

public:
    Square(int s)
    {
        side=s;
    }

    int area() const
    {
        return side*side;
    }
};

int main()
{
    const Square sq(6);

    cout<<"Area = "<<sq.area();

    return 0;
}
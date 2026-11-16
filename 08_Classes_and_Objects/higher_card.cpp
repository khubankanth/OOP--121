// Problem 7: Compare two playing cards and display the card with the higher number.

#include <iostream>
using namespace std;

enum Suit { clubs, diamonds, hearts, spades };

class Card
{
public:
    int number;
    Suit suit;

    Card(int n,Suit s)
    {
        number=n;
        suit=s;
    }

    void show()
    {
        cout<<number<<" of ";

        switch(suit)
        {
            case clubs:
                cout<<"Clubs";
                break;

            case diamonds:
                cout<<"Diamonds";
                break;

            case hearts:
                cout<<"Hearts";
                break;

            case spades:
                cout<<"Spades";
                break;
        }
    }
};

int main()
{
    Card c1(8,hearts);
    Card c2(5,spades);

    if(c1.number>c2.number)
    {
        c1.show();
        cout<<" wins";
    }
    else
    {
        c2.show();
        cout<<" wins";
    }

    return 0;
}
// Q10. Read two integers a and b.
// Throw b as an integer if it is zero, otherwise perform division.
// Catch the exception and print a final message.

#include<iostream>
using namespace std;

int main(){
    int a,b;

    cout<<"Enter two numbers: ";
    cin>>a>>b;

    try{
        if(b==0)
            throw b;

        cout<<"Result: "<<a/b<<endl;
    }
    catch(int){
        cout<<"Cannot divide by zero"<<endl;
    }

    cout<<"Program continues successfully"<<endl;

    return 0;
}




// Q11. Create a Stack class with empty exception classes Full and Empty.
// push() throws Full and pop() throws Empty.
// Cause both errors and catch them using Stack::Full and Stack::Empty.

#include<iostream>
using namespace std;

class Stack{
    int arr[2];
    int topIndex;
public:
    class Full{};
    class Empty{};

    Stack(){
        topIndex=-1;
    }

    void push(int x){
        if(topIndex==1)
            throw Full();
        arr[++topIndex]=x;
    }

    void pop(){
        if(topIndex==-1)
            throw Empty();
        topIndex--;
    }
};

int main(){
    Stack s;

    try{
        s.push(10);
        s.push(20);
        s.push(30);
    }
    catch(Stack::Full){
        cout<<"Stack is Full"<<endl;
    }

    try{
        s.pop();
        s.pop();
        s.pop();
    }
    catch(Stack::Empty){
        cout<<"Stack is Empty"<<endl;
    }

    return 0;
}



// Q12. Create BankAccount whose withdraw() throws an InsufficientFunds object.
// The exception stores balance and requested amount.
// Catch it and display balance, requested amount and additional money needed.

#include<iostream>
using namespace std;

class InsufficientFunds{
public:
    float balance,amount;

    InsufficientFunds(float b,float a){
        balance=b;
        amount=a;
    }
};

class BankAccount{
    float balance;
public:
    BankAccount(float b){
        balance=b;
    }

    void withdraw(float amount){
        if(amount>balance)
            throw InsufficientFunds(balance,amount);

        balance-=amount;
        cout<<"Withdrawal Successful"<<endl;
    }
};

int main(){
    BankAccount account(5000);
    float amount;

    cout<<"Enter withdrawal amount: ";
    cin>>amount;

    try{
        account.withdraw(amount);
    }
    catch(InsufficientFunds e){
        cout<<"Insufficient Funds!"<<endl;
        cout<<"Available Balance: "<<e.balance<<endl;
        cout<<"Requested Amount: "<<e.amount<<endl;
        cout<<"More Money Needed: "<<e.amount-e.balance<<endl;
    }

    return 0;
}
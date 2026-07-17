#include <iostream>
using namespace std;

class customer
{
    private:
    string name;
    int ac_no;
    int balance;

    public:
    //we can make multiple constructor in a program:
    //constructor make an object as object:

    customer()//this constructor is called "Default constructor";
    {
        cout<<"constructor is called :";
    }

    customer(string a,int b,int c)//this constructor is called "Parameterized constructor";
    {

        name = a;
        ac_no = b;
        balance = c;

        cout<<name<<ac_no<<balance;

    }
    
};

// int main()
// {

//     customer a1("Vishal",1478,1000);
//     //this a1 is meaning full object:
//     //And constructor make an object as object:

// }

// int main()
// {
//     customer a1;
//     //this object have garbage value in it:
//     //this object have not any meaning:
// }
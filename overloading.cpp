/*If constructor name is same but the parameter is different then it called " constructor overloading"*/

#include<iostream>
using namespace std;

class customer
{
    private:

    string name;
    int ac;
    int amount;

    public:
    
    //Default constructor

    customer()
    {
        name = "Vishal";
        ac = 5;
        amount = 500;
    }

    //parameterized constructor 

    customer(string a,int b, int c)
    {
        name = a;
        ac = b;
        amount = c;
    }

    //Constructor overloading

    customer(string a, int b)
    {
        name = a;
        ac = b;
    }

    //Inline constructor

    inline customer(string a,int b, int c):name(a),ac(b),amount(c){

    }
//Note: IN a program we can't used same parameter constructior if 3 parameter constructor is build before then the same type of parameter we can't build if have to take
// other parameter like 2 ,1 etc: other wise compiler give us error because it confuser :


    void display()
    {
        cout<<name<<" "<<ac<<""<<amount;
    }

};

int main()
{

    customer a;
    customer a2("vishal",45,8596);
    customer az("sil",49);

    a.display();
    a2.display();
    az.display();//here one garbage value present in amount section because we don't initilize here:


}
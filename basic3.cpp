#include<iostream>
using namespace std;

class custormer
{
    private:
    string name;
    int ac;
    int balance;

    public:
    
    // custormer(string a,int b,int c)//this is a parametor constructor: here parameter name is different then class attribute name:
    // {
    //     name = a;
    //     ac = b;
    //     balance = c;
    // }

    // What if , When custormer()function have same name in parametor as class object look name 
    //EXample : custorme(stirng name, int ac, int balance), in that case we have to use "this"--> pointer which point the object address so our compiler not confuse 
    //between constructor parameter and object name:

    custormer(string name, int ac, int balace)
    {
        this ->name = name ;
        ac = ac;
        balance = balace;
    }

    
    void getname()
    {
        cout<<name;
    }
    void getac()
    {
        cout<<ac;
    }

};

int main()
{
    custormer a1("Vishal",1456,145680);
    
    a1.getname();
    a1.getac();// here ac no not print because compilar see scope of ac = ac in custormer constructure and it not add valuse in class ac so for that we need to uded "this -> ac = ac" in that ;
    //other wise it show garbage valuse:
    


}
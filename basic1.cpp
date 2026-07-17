#include<iostream>
using namespace std;

class custormer
{
    private:
    string name;
    int ac_no;
    int balance;

    public:
    //Now we make our on constructor to initilize the value :

    custormer()//default constructor it called when we make our on constructor: 
    //we can see the constructor is the same name as class  and the function is not return any thing ex: void,int etc
    //it automaticall called when we run program you can see we not called in int main() function
    {

        cout<<"Constructor called here";

    }
};

// int main()
// {
// //if we not creat any object here then in custormer() function not print any thing

// }

// int main()
// {
//     custormer a;//we creat a object now when we run the program constructor automatically called
// }


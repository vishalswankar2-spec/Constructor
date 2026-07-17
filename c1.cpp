#include<iostream>
using namespace std;

class student
{
    private:
    string name;
    double cgpa;

    public:

    student(string name,double cgpa)
    {
        this-> name/*this-> name meaning is object ka name*/ = name; //here name meaning constructor ka parameter name: 
        this->cgpa = cgpa;//same thing here also;

    }
    //compiler automatically creat a copy constructor:
    void setname(string name )
    {
        this-> name = name;
    }
    void getinfo()
        {
            cout<<name<<" "<<cgpa<<" ";
        }
    
};

int main()
{
    student s1("Vishal",4.9);
    //cout<<s1.name , we can't access the private data:
    s1.getinfo();//so we used a user build function to access the private data:

    student s2(s1);//This is a copy constructor , it copy all the file directly from s1, it is used  stack memory used : so no
    //problem come , it used shallow copy :

    s2.setname("Radha");//here we can see no proble arrive while we change the name because the shallow copy creat by compiler
    //automatically but in Dynamic memory allocation it creat problem:

    s2.getinfo();
}

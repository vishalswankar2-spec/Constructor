#include<iostream>
using namespace std;

class student
{
    public:
    string name;
    double *cgpaPtr;//pointer variable

    student(string name, double cgpa)
    {
        this->name = name;
        // 1. Allocate memory on the heap for the class pointer 'this->cgpaPtr'
        cgpaPtr  = new double;
        // 2. Store the value of the parameter 'cgpa' inside that allocated address
       *cgpaPtr = cgpa;
    }

    student(student &obj)
    {
        this->name = obj.name;
        this->cgpaPtr = obj.cgpaPtr;
    }

    void getinfo()
    {
        cout<<"name:"<<name<<" "<<"cgpa: "<<*cgpaPtr<<" ";
    }
};

int main()
{
    student s1("Vishal",7.8);
    s1.getinfo();
    //copy of s1 we do in s2;
    student s2(s1);
    //change the s2 cgpa:
    *(s2.cgpaPtr) = 9.2;
    s2.name = "radhe";
    s2.getinfo();

    s1.getinfo();//why change cgpa ptr of s1 when i change s2 cgpa because of pointer (Dynamic memory ), both s1,s2 point same memory location 
    //you can see name is not change because it is not creat in heap memory so it work find.But cgpa is in dynamic memory that's why change:

    return 0;
    //to fixed we need another copy of heap memory you got soluation on s4.cpp file:


}
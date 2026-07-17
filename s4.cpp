#include<iostream>
using namespace std;

class student
{
    public:
    string name;
    double *cgpaPtr;

    student(string name, double cgpa)
    {
        this-> name = name;
        cgpaPtr = new double;
        *cgpaPtr = cgpa;
    }
    //we creat a copy of heap memory also .
    student(student &obj)
    {
        this->name = obj.name;
        cgpaPtr = new double;//to fixed we creat one more location and give it to s2. now s1 , s2 both point different memory location so change in s1 
        //not refelected s2 and vise of versa:
        *cgpaPtr = *obj.cgpaPtr;
    }

    void getInfo()
    {
        cout<<"name: "<<name<< " "<<"cgpa: "<<*cgpaPtr;
    }

};

int main()
{
    student s1("Vishal",9.5);
    s1.getInfo();
    student s2(s1);
    s2.getInfo();
    *(s2.cgpaPtr) = 9.1;
    s1.getInfo();
    s2.getInfo();

}
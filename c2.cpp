#include<iostream>
using namespace std;

class student
{
    private:
    string name;
    double cgpa;

    public:
    //prametrise constructor:
    student(string name, double cgpa)
    {
        this->name = name;
        this->cgpa = cgpa;
    }

    //now we creat a user define copyconstructor , when a user creat a copy constructor so compiler does not creat any copyconstructor
    
    // student(student &obj)//here we can see three thing in copy constructor:
    //i) first if we creat copyconstructor then , the same name we have to take as our class name:
    //ii) second, in parameter of copy constructor we have to same data type as class we creat:
    //iii)third, "&" we have to used this function operatior name used "Call by Reference", bacause if we used "Call by Value"
    //then a loop start of copyconstructor:
    //iv)forth variable(obj) that copy entrire thing of an object
    student(student &obj)
    {
        this->name = obj.name;
        this->cgpa = obj.cgpa;
    }

    void changeinfo(double cgpa)
    {
        // this->name = name;
        this->cgpa = cgpa;
    }
    void getinfo()
    {
        cout<<"name: "<<name<<" "<<"cgpa: "<<cgpa<<" ";
    }


};

int main()
{
    student s1("Vishal",7.8);
    s1.getinfo();

    student s2(s1);
    s2.getinfo();

    //if we have to change name or any other details of s2 we used changefunction:

    s2.changeinfo(5.6);
    s2.getinfo();

    //We can easily change the detail without change s1 detail in static memory (shallow copy), but in dynamic memory it give problem
    //because we then copy the address of the obj and give same address to other object so we have to creat  DEEP copy 
    //Deep copy is not provide by compiler we have to make it
    //if we don't make shallow copy compiler automatically make it for us not in the case of deep copy:

}
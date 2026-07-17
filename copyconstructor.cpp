#include<iostream>
using namespace std;

class student
{
    private:

    string name;
    int roll;
    int age;
    string subject;

    public:
    //default constructor 
    student()
    {

    }

    //Paramiterized constructor:
    
    student(string name, int roll, int age,string subject)
    {
        this->name = name;
        this->roll = roll;
        this->age = age;
        this->subject = subject;

    }
    //if we don't make copy constructor it automatically creat by compiler:
    student(student &same)//if we "&" not used pass by referance then the copy constructor make copy constructor and loop continue
    {   //this is copy constructor:
        this-> name = same.name;
       this-> roll = same.roll;
       this-> age = same.age;
      this->  subject = same.subject;

    }

    void ans()
    {

        cout<<name<<" "<<roll<<" "<<age<<" "<<subject<<" ";

    }
};

int main()
{
    student s1("v",12,21,"hindi");
    
    // s1.ans();
    // student s2(s1);
    // s2.ans();

    //Or we can simply do assiment opperation to copy the data:
    //Like Example is:
    student s2;
    s2 = s1;
    s2.ans();
    



}
#include<iostream>
#include<string>
using namespace std;

class student
{
private:
    string name;
    int roll;
    int age;
    string subject;

public:
    // Default constructor 
    student() {}

    // Parameterized constructor
    student(string name, int roll, int age, string subject)
    {
        this->name = name;
        this->roll = roll;
        this->age = age;
        this->subject = subject;
    }

    // Custom Copy constructor
    student(student &same)
    {   
        this->name = same.name;
        this->roll = same.roll;
        this->age = same.age;
        this->subject = same.subject;
    }

    // --- SETTER FUNCTION TO MUTATE DATA ---
    void setname(string name)
    {
        this->name = name; // Allows changing the name safely later!
    }

    void ans()
    {
        cout << name << " " << roll << " " << age << " " << subject << endl;
    }
};

int main()
{
    // 1. Initialize original student object
    student s1("v", 12, 21, "hindi");
    cout << "Original s1 data: ";
    s1.ans();

    // 2. Clone s1 into s2 using the Copy Constructor
    student s2(s1); 
    
    // 3. Change the name of s2 without rewriting roll, age, or subject!
    s2.setname("vishal"); 

    cout << "\nAfter modifying cloned object:\n";
    cout << "s1 remains untouched: "; s1.ans();
    cout << "s2 has new name:      "; s2.ans();

    return 0;
}
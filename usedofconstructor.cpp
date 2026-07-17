//Constructor is used to initilized the value .
//also We can used as pre access the file before program run so we can save time ,if the file is not present to run the program
//then we send a error to the conputer so user first download the file.
//Also we can occupy the space before the program run , we can see the space is present or not in the computer before the program 
//execute which is also save tim.

//Now we just see how can we take space before the program run:

#include<iostream>
using namespace std;

class Game
{   private:
    string name;
    int age;
    string country;

    int *space;//This is ensure the user have enough space:

    public:

    Game()
    {
        space = new int[10];//this take"Dynamic memory" in a computer(heap space)
        //if space in not avaiable then that give error before program run :
        //this concept used by many application:
        //if you donwoad the game from play store and the space is no avaible then the program is not run:
    }
};

int main()
{
    Game p1;
    
}
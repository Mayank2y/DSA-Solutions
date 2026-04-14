#include <iostream>
using namespace std;

class Animal
{
    public:

    Animal(){
        cout << "I am inside Animal constructor" << endl;
    }

    void speak()
    {
        cout << "Speaking" << endl;
    }
};

class Dog : public Animal{
    public:

    Dog(){
        cout << "I am inside Dog constructor" << endl;
    }

    // override
    void speak()
    {
        cout << "Barking" << endl;
    }
};

int main(){

    // Run all below lines one by one and see the constructors called 


    // Animal *a = new Animal();    // animal constructor is called only
    // Dog *a = new Dog();          // animal and dog constructors both are called due to inheritence property
    // Animal *a = new Dog();       // dog object is created in heap so both constructors will be called again
    Dog *a = (Dog*)new Animal();    // Animal constructor is called because animal object is created

}
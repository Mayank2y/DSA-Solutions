// FUNCTION OVERRIDING
#include <iostream>
using namespace std;

class Animal
{
    public:
    void speak()        
    //Run time pe function decide krne k liye yaha void se pehle virtual use krte hain-> virtual void speak(){}
    {
        cout << "Speaking" << endl;
    }
};

class Dog : public Animal{
    public:
    void speak()    // override
    {
        cout << "Barking" << endl;
    }
};

int main()
{
    // Dog tommy;
    // tommy.speak();

    // Animal *a = new Animal();
    // a->speak();

    // Dog *a = new Dog();
    // a->speak();

    //UpCasting
    Animal *a = new Dog();  // virtual nahi likha hoga to -> pointer k according aur virtual likha hoga to-> object k according
    a->speak();
    // yaha pointer parent type ka hai aur object child ka
    // is type me hamesha parent type ka function call hota hai 
    // khud decide krne k liye ki runtime pe kiska function call ho uske liye parent k sath virtual keyword ka use krna padega
    // aur tabhi child ka function call hoga

    /*
    //DownCasting
    Dog *a = (Dog*)new Animal();
    a->speak();
    */

/*
NOTE : Upcasting ya downcasting me agar bina virtual keyword k hum function call krte hain to wo pointer k according call hoga 
means agar pointer parent type ho to parent ka hoga aur child type ho to child ka hoga
aur virtual keyword ka use krne se iska ulta hota hai (object k according)
*/
    return 0;
}
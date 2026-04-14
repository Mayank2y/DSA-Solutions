#include<iostream>
using namespace std;

class Animal{

    // STATE (PROPERTIES)
    private:
    int weight;

    public:
    int age;
    string type;

    // Default constructor
    Animal(){
        this->weight = 0;
        this->age = 0;
        this->type = "";
        cout << "Constructor called" << endl;
    }

    // Parameterised constructor
    Animal(int age){
        this->age = age;
        cout << "Parameterised constructor called" << endl;
    }

    Animal(int age, int weight){
        this->age = age;
        this->weight = weight;
        cout << "Parameterised constructor 2 called" << endl;
    } 

    // Copy constructor
    Animal(Animal &obj){
        this->age = obj.age;
        this->weight = obj.weight;
        this->type = obj.type;
        cout << "I am inside copy constructor" << endl;
    } 

    // BEHAVIOUR (FUNCTIONS)
    int getweight(){
        return weight;
    }


    // This is a pointer to current object 
    void setweight(int weight){
       this->weight = weight;
    }

    void print(){
        cout << this->age << " " << this->weight << " " << this->type << endl;
    }

    // This is destructor
    ~Animal(){
        cout << "I am inside destructor" << endl;
    }

};



int main()
{
    // OBJECT CREATION
    Animal *suresh = new Animal;
    suresh->age = 15;
    suresh->type = "baby";


    // CALLING CONSTRUCTORS             
    // (default constructor is called automatically , we need to call only the other ones)

    Animal a(10);
    Animal *b = new Animal(100);
    Animal *c = new Animal(100,50);



    // OBJECT COPY
    Animal c = a;
    // another method to create copy is-
    Animal animal(a);

    Animal a;
    a.age = 20;
    a.setweight(101);
    a.type = "tiwari";

    Animal b = a;
    a.print();
    b.print();

    a.type[0] = 'D';

    a.print();

    cout << "a object creation" << endl;
    Animal a;
    a.age = 5;

    cout << "b object creation" << endl;
    Animal *b = new Animal();
    b->age = 12;

    /* NOTE : Constructor and destructor will be called automatically in the case of static object
     but in case of dynamic object we have to call the destructor manually*/

    // Manually (for dynamic object)
    delete b;
    return 0;
}
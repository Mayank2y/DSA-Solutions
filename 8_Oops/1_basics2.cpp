#include<iostream>
using namespace std;

class Animal{

    // State or Properties

    private:     // Access Modifier
    // int age;    // marked as private (by default each member is marked as private)
    int weight;

    public:     // iske neeche k saare members public marked ho gaye
    int age;
    string type;



    // Behaviour - (Functions)
    void eat(){
        cout << "Ramesh is eating " << endl;
    }

    void sleep(){
        cout << "Ramesh is sleeping" << endl;
    }

    int getweight(){
        return weight;
    }

    // void setweight(int w){
    //     weight = w;
    // }

    // this is a pointer to current object 
    void setweight(int weight){
       this->weight = weight;
       /* this k sath wala weight property show kr raha hai jisme parameter ki value dalni hai
        aur dusra wala weight parameter show kr rha hai*/
    }
};

int main()
{
    // OBJECT CREATION

    
    // STATIC

    Animal ramesh;
    ramesh.type = "Lion";
    ramesh.age = 22;
    cout << "Age of Ramesh is : " << ramesh.age << endl;
    cout << "Type of Ramesh is : " << ramesh.type << endl;
    // cout << "Weight of Ramesh is : " << ramesh.weight() << endl;      // can't do because weight is private
    // to use private attributes we will have to use getters and setters

    // For private member
    ramesh.setweight(101);
    cout << "Weight of Ramesh is : " << ramesh.getweight() << endl;

    // For functions
    ramesh.eat();
    ramesh.sleep();



    // DYNAMIC
    Animal *suresh = new Animal;                   // 'new' word is used for creating dynamic memory in heap section
    // the pointer will store address of animal type data

    (*suresh).age = 15;
    (*suresh).type = "Billi";

    // Alternate method
    suresh->age = 15;
    suresh->type = "baby";

    suresh->eat();
    suresh->sleep();
    return 0;
}
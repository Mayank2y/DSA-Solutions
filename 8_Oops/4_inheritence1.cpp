                // INHERITENCE ->           Parent = Public,              Child = public/protected/private
                
// NOTE : Public ko inside or outside kahi bhi access kr skte hain
// NOTE : protected ko bs inside ya child class me hi access kr skte hain aur kahi nahi (main function)
// NOTE : private ko bs inside hi access kr skte hain , na hi derived me access hoga na kahi aur (main function)


#include<iostream>
using namespace std;

class Animal{
    public:
    int age;
    int weight;

    void eat(){
        cout << "Eating" << endl;
    }
};

class Dog:public Animal{

};


int main()
{
    Dog d1;
    d1.eat();
    return 0;
}




                               // PUBLIC to PUBLIC

#include<iostream>
using namespace std;

class Animal{
    public:
    int age;
};

class Dog:public Animal{

};

int main()
{
    Dog d1;
    cout << d1.age << endl;
    return 0;
}




                                // PUBLIC to PROTECTED

#include<iostream>
using namespace std;

class Animal{
    public:
    int age;
};

class Dog:protected Animal{
    public:
    void print(){
        cout << this->age << endl;
    }
};

int main()
{
    Dog d1;
    d1.print();           // using print function we can do this because print function lies in the child class
    return 0;
}



                                // PUBLIC to PRIVATE
#include<iostream>
using namespace std;

class Animal{
    public:
    int age;
};

class Dog:private Animal{
    public:
    void print(){
        cout << this->age << endl;
    }
};

int main()
{
    Dog d1;
    d1.print();
    return 0;
}
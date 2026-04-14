                // INHERITENCE ->           Parent = Protected,             Child = public/protected/private


                        // PROTECTED to PUBLIC

#include<iostream>
using namespace std;

class Animal{
    protected:
    int age;
};

class Dog:public Animal{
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



                                // PROTECTED to PROTECTED
#include<iostream>
using namespace std;

class Animal{
    protected:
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
    d1.print();
    return 0;
}


                                // PROTECTED to PRIVATE

#include<iostream>
using namespace std;

class Animal{
    protected:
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

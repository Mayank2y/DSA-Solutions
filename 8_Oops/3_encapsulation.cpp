#include<iostream>
using namespace std;

class Animal{
    private:                           // for perfect encapsulation we are including every data in private
    int age;
    int weight;

    public:
    void eat(){
        cout << "Eating" << endl;
    }
    int getAge(){
        return this->age;
    }
    void setAge(){
        this->age = age;
    }
};

int main()
{
    cout << "Hello world" << endl;
    return 0;
}
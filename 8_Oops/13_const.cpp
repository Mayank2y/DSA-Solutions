#include <iostream>
using namespace std;

class abc
{
    int x;
    int *y;

public:
    abc()
    { // constructor
        x = 0;
        y = new int(0);
    }

    abc(int _x , int _y)
    {
        x = _x;
        y = new int(_y);
    }

    // Normal format without const:
    // int getX()
    // {
    //     return x;
    // }
    
    int getX() const        // this function can't ever change any of the member variable of the class
    {
        // x = 50;     // ye nahi chalega
        return x;
    }

    /*
    NOTE: hum const usi method(function) ko declare krte hain jo uske andar ki variable ko modify na kare
    jaise hum getter me const ka use krte hain kyuki yaha hum kisi variable ko modify nahi karana chahte
    but hum setter me use nahi krte kyuki yaha hamara main purpose hi variable ko modify krna hai
    */
    void setX(int value)
    {
        x = value;
    }

    int getY() const
    {
        return *y;
    }

    void setY(int value)
    {
        *y = value;
    }
};

void printABC(const abc &a){
    cout << a.getX() << " " << a.getY() << endl;
}

int main()
{
    abc a(1,2);
    printABC(a);
    return 0;
}
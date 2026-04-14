// DEFAULT ARGUMENT

#include <iostream>
using namespace std;

class abc
{
    int x;
    // mutable int x;       // mutable ka use krke hum const function me bhi value  update kr skte hain
    // but a good programmar doesn't use mutable keyword
    int *y;
    int z;

public:

    abc(int _x , int _y , int _z = 0)        
    // here z is default argument and default argument are written in right most side only
    {
        x = _x;
        y = new int(_y);
        z = _z;
    }

    // Initialization list          // new way of writing constructor (it can work for const declared variable)
    // abc(int _x , int _y , int _z = 0): x(_x), y(new int(_y)), z(_z){
    //     cout << "In initialization list" << endl;
    // }


    int getX() const
    {
        // x = 88;         // ise chalane k liye x ko mutable declare krna padega (as line number 9)
        return x;
    }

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

    int getZ() const
    {
        return z;
    }
};

void printABC(const abc &a){        // ye saare const function hi call kr paega
    cout << a.getX() << " " << a.getY() << " " << a.getZ()  << endl;
}

int main()
{
    abc a(1,2);  // hum z ki value pass nahi bhi karenge to by default z =0 rahega
    // abc a(1,2,9);    // pass krne pe z ki value over ride ho jaegi
    printABC(a);
    return 0;
}
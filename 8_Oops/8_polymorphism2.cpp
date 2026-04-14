// OPERATOR OVERLOADING (another type of compile time polymorphism)

#include<iostream>
using namespace std;

class param{
    public:
    int val;

    void operator+(param &object2){
        int value1 = this->val;             // this pointer is used to indicate current object (object1)
        int value2 = object2.val;
        cout << (value1 - value2) << endl;
    }
};

int main(){
    param object1, object2;
    object1.val = 15;
    object2.val = 4;

    object1 + object2;      // this will print the difference between them
    // second wala as a parameter jaata hai aur first wala call krta hai aur store krta hai
    return 0;
}
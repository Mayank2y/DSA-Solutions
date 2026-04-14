#include <iostream>
using namespace std;

int main()
{
    // int a = 5;
    // int b = 5;
    // cout << "The value of a is " << a << endl;
    // cout << "The value of b is " << b << endl;
    // cout << "The address of a is " << &a << endl;
    // cout << "The address of b is " << &b << endl;

    int a =5;
    int* ptr = &a;
    // cout<<"ptr contains address of a as- " <<ptr<<endl;
    // cout<<"the value of a is- " << *ptr <<endl;        // dereferencing operator is used
    
    cout<< "Address of a is - "<< &a << endl;
    cout<< "value stored at ptr is- "<< ptr << endl;
    cout<< "value ptr is pointing to is- "<< *ptr << endl;
    cout<< "the address of ptr is- "<< &ptr <<endl;

    return 0;
}
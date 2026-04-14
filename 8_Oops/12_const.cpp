#include<iostream>
using namespace std;

int main()
{
    // 1. Const keyword

    const int x = 5;    // x is constant
    // initialization can be done
    // but we can't re-assign the value
    // x = 10;     // will show error
    cout << x << endl;




    // 2. Const with pointers (Const data but non-const pointer)
    int* a = new int;   // a is pointing to a itself
    *a = 2;
    cout << *a << endl;
    // a ko dynamically initialise kiya hai to ye khud se de-allocate nahi hoga
    // but a ko new value dene se pehle , iski value clear krni padegi by delete keyword
    delete a;
    
    int b = 5;
    a = &b;     // now a is pointing to b
    cout << *a << endl;


    const int* a = new int(2);       // const data , non-const pointer
    // int const* a = new int(2);    // can be written this way as well (same as just above line)
    // *a = 20;     // can't change the content of pointer
    cout << *a << endl;
    int b = 22;
    a = &b;         // but pointer itself can be re-assigned
    cout << *a << endl;
    // NOTE : If i write const before '*' then content will be constant.
    



    // 3. Const pointer but non-const data
    /*
    int* const a = new int(2);
    cout << *a << endl;
    *a = 22;        // chal jaega
    cout << *a << endl;
    int b = 43;
    // a = &b;     // nahi chalega (const pointer)
    // NOTE : If i write const after '*' then pointer will be constant.
    */



    // 4. Const pointer and const data
    const int* const a = new int(10);
    cout << *a << endl;
    // *a = 50;    // ye nahi ho paega
    // int b = 400;
    // a = &b;     // ye bhi nahi ho paega

    return 0;
}
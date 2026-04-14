#include<iostream>
using namespace std;

// USAGE REASONS FOR REFERENCE VARIABLE:-
//     (a) we can't set reference variable to null but we can set pointer to null (safety is there)
//     (b) Pointers are difficult to understand
//     (c) Readability of reference variable is better and it is simpler to use


int main()
{
    int a = 5;

    // Creating a reference variable
    int& b = a;             // same memory location , different names

    cout << a << endl;
    cout << b << endl;

    a++; // or b++ (kyuki memory location same hi hai, kisi ek ko change krne se dono change ho jaenge)

    cout << a << endl;
    cout << b << endl;

    return 0;
}
#include<iostream>
using namespace std;

void util(int* p){     // (Pass by value)
    // for pass by reference:- void util(int*& p)
    //p = p + 1;  // it will not work due to pass by value and also won't effect a
    // If here we use pass by reference then we can do this:- p = p + 1  (we have to just do int*& p)

    *p = *p + 1;
}

void solve(int** ptr){
    //ptr = ptr + 1;  // it won't effect the value of x
    //*ptr = *ptr + 1;  // it won't effect the value of x
    **ptr = **ptr + 1;
}

int main()
{
    // int a = 5;

    // int* p = &a;

    // cout << "before" << endl;
    // cout << a << endl;
    // cout << p << endl;
    // cout << *p << endl << endl;

    // util(p);

    // cout << "after" << endl;
    // cout << a << endl;
    // cout << p << endl;
    // cout << *p << endl;

    int x = 12;
    int* p = &x;
    int** q = &p;

    solve(q);

    cout << x << endl;

    return 0;
}
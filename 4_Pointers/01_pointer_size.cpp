#include<iostream>
using namespace std;

int main()
{
    // int a = 5;
    // int* p = &a;
    // cout<< sizeof(p) <<endl;

    // char ch = 'a';
    // char* c = &ch;
    // cout<< sizeof(c) <<endl;

    // double dtr = 5.03;
    // double* d = &dtr;
    // cout<< sizeof(d) <<endl;

    // int* ptr;       // BAD PRACTICE
    int* ptr = 0;   // NULL POINTER
    cout<< *ptr << endl;

    return 0;
}
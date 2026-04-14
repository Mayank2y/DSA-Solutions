#include<iostream>
using namespace std;

int main()
{
    char ch[10] = "Mayank";
    char* c = ch;

    cout << ch << endl;
    cout << &ch << endl;
    cout << ch[0] << endl;

    cout << c << endl;  // implementation of cout is different for char from array
    cout << &c << endl;
    cout << *c << endl; // *c = *(c + 0) = c[0]

    // char name[9] = "sherbano";
    // char* c = &name[0];

    // cout << name << endl;
    // cout << &name << endl;
    // cout << *(name + 3) << endl;
    // cout << c << endl;  // 0th index se leke saari string print ho jaegi
    // cout << &c << endl;
    // cout << *(c + 3) << endl;
    // cout << c + 2 << endl;  // 2nd index se leke saari string print ho jaegi
    // cout << *c << endl;
    // cout << c + 8 << endl;  // 8th index se leke saari string (waha pe null character hai)

    // char ch = 'k';      // yahaan null character khud se last me nahi aaega
    // char* cptr = &ch;

    // cout << cptr << endl;   // jabtak null character nahi milega tbtk garbage values print hongi

    // char name[10] = "Mayank";
    // cout << name << endl;

    // char* c = "Mayank"; // Bad practice (we won't do it)
    // cout << c << endl;
    
    return 0;
}
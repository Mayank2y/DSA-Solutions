#include<iostream>
using namespace std;

// void solve(int value){       // Pass by value
//     value++;
// }

void solve(int& value){         // Pass by reference
    value++;
}

int main()
{
    int a = 5;
    solve(a);

    cout << a << endl;

    return 0;
}
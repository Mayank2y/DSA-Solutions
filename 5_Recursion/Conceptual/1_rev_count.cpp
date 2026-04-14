// PRINT REVERSE COUNTING
#include<iostream>
using namespace std;

void print(int n){
    if(n==0) return;      // base case
    
    cout << n << " ";    // processing

    print(n-1);           // recursive call / relation
}

int main()
{
    int n;
    cout << "Enter the value of n:- " << endl;
    cin >> n;

    print(n);    
    return 0;
}


// // PRINT STRAIGHT COUNTING
// #include<iostream>
// using namespace std;

// void print(int n){
//     if(n==0) return;      // base case

//     print(n-1);           // recursive call / relation
    
//     cout << n << " ";    // processing

// }

// int main()
// {
//     int n;
//     cout << "Enter the value of n:- " << endl;
//     cin >> n;

//     print(n);    
//     return 0;
// }
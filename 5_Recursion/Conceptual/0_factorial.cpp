// FACTORIAL OF A NUMBER
#include<iostream>
using namespace std;

int factorial( int n){

    // Base case
    if(n==1) return 1;
    
    int ans1 = factorial(n-1);    // Choti problem ka answer

    // Recursive call
    int ans = n * factorial(n);  // Badi problem ka answer
    return ans;
}

int main()
{
    int n;
    cout << "Enter the value of n:- " << endl;
    cin >> n;

    int ans = factorial(n);

    cout << "Answer is : " << ans << endl;
    return 0;
}
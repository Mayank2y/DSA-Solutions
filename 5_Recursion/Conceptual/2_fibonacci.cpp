// FIBONACCI SERIES
#include<iostream>
using namespace std;

int fib(int n){

    // Base case 
    if(n==1) return 0;  // First term
    if(n==2) return 1;  // Second term      //we can also write as:-    if(n==1 || n==2) return n-1;


    // Recursive relation
    int ans = fib(n-1) + fib(n-2);      // f(n) = f(n-1) + f(n-2)
    return ans;

    // we can directly write as :- return ans = fib(n-1) + fib(n-2);
}

int main()
{
    int n;
    cout << "Enter the term you want to see " << endl;
    cin >> n;

    int ans = fib(n);
    
    cout << n << "th term is : " << ans << endl;
    return 0;
}
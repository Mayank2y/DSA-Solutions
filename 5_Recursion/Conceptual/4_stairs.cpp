// CLIMBING STAIRS
#include<iostream>
using namespace std;

int stairs(int n){
    // Base case
    if(n==0 || n==1) return 1;

    // Recursive relation
    return stairs(n-1) + stairs(n-2);
}

int main()
{
    int n;
    cout << "Enter the value of n " << endl;
    cin >> n;

    int ans = stairs(n);
    cout << "Total no. of ways: " << ans <<  endl;
    return 0;
}
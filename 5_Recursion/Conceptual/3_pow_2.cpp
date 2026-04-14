// POWER OF 2
#include<iostream>
using namespace std;

int pow2(int n){

    // Base cases
    if(n==0) return 1;

    // Recursive relation
    return 2 * pow2(n-1);
}

int main()
{
    int n;
    cout << "Enter the power you want to see " << endl;
    cin >> n;

    int ans = pow2(n);
    cout << "The value of 2 raised to the power " << n << " is : " << ans;
    return 0;
}
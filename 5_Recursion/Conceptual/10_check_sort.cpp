// CHECKING IF THE ARRAY IS SORTED (IN ASCENDING ORDER) OR NOT

#include <iostream>
#include <vector>
using namespace std;

bool check(vector<int>&arr, int& n, int i)      // vector k liye reference dena padta hai array k liye nahi
{

    // Base case
    if (i == n-1)               // kyuki compare krne k liye n-1 se aage koi nahi hai
        return true;

    // 1 case solve kro
    if (arr[i] > arr[i + 1])
        return false;

    // Baaki recursion sambhal lega
    check(arr, n, i + 1);
}

int main()
{
    vector<int>arr{10, 20, 80, 30, 80, 90};
    int n = arr.size();
    int i = 0;
    bool ans = check(arr, n, i);
    if (ans)
        cout << "Sorted" << endl;
    else
        cout << "Not sorted " << endl;

    return 0;
}
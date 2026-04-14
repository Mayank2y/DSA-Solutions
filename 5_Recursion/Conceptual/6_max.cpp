// FINDING MAX ELEMENT OF ARRAY USING RECURSION

#include<iostream>
#include<limits.h>
using namespace std;

int findmax(int arr[], int n, int i , int& maxi){       // always use & for pass by reference

    // Base case
    if(i>=n) return 0;

    // 1 case solve krna hai
    maxi = max(maxi, arr[i]);           // if(arr[i]>maxi) maxi=arr[i];

    // Baaki recursion sambhal lega
    findmax(arr, n , i+1, maxi);

}

int main()
{
    int arr[] = {10,30,21,44,32,17,19,66};
    int n = 8;

    int i = 0;
    int maxi = INT_MIN;
    findmax(arr, n, i , maxi);      // here maxi must be passed as pass by reference
    cout << maxi << endl;
    return 0;
}
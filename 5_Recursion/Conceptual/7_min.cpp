// FINDING MIN ELEMENT OF ARRAY USING RECURSION

#include<iostream>
#include<limits.h>
using namespace std;

int findmin(int arr[], int n, int i , int& mini){

    // Base case
    if(i>=n) return 0;

    // 1 case solve krna hai
    mini = min(mini, arr[i]);           // if(arr[i]<mini) mini=arr[i];

    // Baaki recursion sambhal lega
    findmin(arr, n , i+1, mini);

}

int main()
{
    int arr[] = {10,30,21,44,32,17,19,66};
    int n = 8;


    int i = 0;
    int mini = INT_MAX;
    findmin(arr, n, i , mini);      // here mini must be passed as pass by reference
    cout << mini << endl;
    return 0;
}
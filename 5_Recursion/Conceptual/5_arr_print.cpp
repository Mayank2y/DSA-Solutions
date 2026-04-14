// PRINTING ARRAY WITH RECURSION (WITHOUT USING LOOP)

#include<iostream>
using namespace std;

void print(int arr[], int n, int i){

    // Base case
    if(i>=n) return;

    // Ek case solve kr diya
    cout << arr[i] << " ";

    // Baaki recursion sambhal lega
    print(arr, n , i+1);  // or ++i  
    // i++ work nahi krega(infinite loop) kyuki value copy hoti ja rhi hai increment nahi
}

int main()
{
    int arr[5] = {10,20,30,40,50};
    int n = 5;
    int i = 0;
    print(arr, n , i);
    return 0;
}
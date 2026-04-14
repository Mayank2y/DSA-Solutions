#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    vector<int>arr;
    arr={2,5,4,8,15,2,66,3,25,91,8,17,40,5,32,11,100,21,23,6,5,2,3};

    // STL Sorting functions

    // In ascending order
    sort(arr.begin(),arr.end());
    for (auto ans = arr.begin(); ans != arr.end(); ans++)
    {
        cout<<*ans<<" ";
    }
    cout<<endl;

    // In descending order
    sort(arr.begin(),arr.end(), greater<int>());
    for (auto ans = arr.begin(); ans != arr.end(); ans++)
    {
        cout<<*ans<<" ";
    }
    cout<<endl;
    
    
    return 0;
}
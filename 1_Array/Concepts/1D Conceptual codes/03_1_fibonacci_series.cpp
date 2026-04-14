#include <iostream>
#include <vector>
using namespace std;
// FIBONACCI SERIES

int main()
{
    // int n;
    // cout<<"Enter n"<<endl;
    // cin>>n;
    // int arr[50];     // fixed sized array is created
    // arr[0] = 0;
    // arr[1] = 1;     // array of intial 2 elements is created
    // for (int i =2; i <n; i++)       // start from the 3rd element
    // {
    //     arr[i] = arr[i-1] + arr[i-2];
    // }
    // cout<<"The fibonacci series is: "<<endl;
    // for (int i = 0; i < n; i++)
    // {
    //     cout<<arr[i]<<" ";
    // }
    
    int n;
    cout<<"Enter n"<<endl;
    cin>>n;
    vector<int>v{0,1};          // array of intial 2 elements is created
    for (int i =2; i <n; i++)       // start from the 3rd element
    {
        v.push_back(v[i-1]+v[i-2]);
    }
    cout<<"The fibonacci series is: "<<endl;
    for (int i = 0; i < v.size(); i++)
    {
        cout<<v[i]<<" ";
    }

    return 0;
}
#include <iostream>
using namespace std;
// Doubling the elements of an array and more.

int main()
{
    int n;
    cout<<"Enter the number of elements of the array"<<endl;
    cin>>n;
    int arr[n];
    cout<<"Enter the elements of the array"<<endl;
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    
    cout<<"Doubles: "<<endl;
    for (int i = 0; i < n; i++)
    {
        cout<<2*arr[i]<<" ";
    }

    return 0;
}
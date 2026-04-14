#include <iostream>
#include <limits.h>
using namespace std;
// FINDING MINIMUM NUMBER OF AN ARRAY

int main()
{
    int size;
    cout<<"Enter the size of an array"<<endl;
    cin>>size;

    int a[size];
    cout<<"Enter the elements of the array"<<endl;
    
    for (int i = 0; i < size; i++)
    {
      cin>>a[i];
    }
    
    int min=INT_MAX;
    for (int j = 0; j <size; j++)
    {
        if (a[j]<min)
        {
            min=a[j];
        }
        
    }
    cout<<"Minimum number of the array is: "<<min<<endl;
    return 0;
}
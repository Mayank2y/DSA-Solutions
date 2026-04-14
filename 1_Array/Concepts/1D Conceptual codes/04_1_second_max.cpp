#include <iostream>
#include <limits.h>
using namespace std;
// FINDING SECOND MAXIMUM NUMBER OF AN ARRAY

int main()
{
    int a[14]={1,2,3,4,5,6,8,9,7,4,5,6,2,3};
    int size = 14;
    int max=INT_MIN;
    int smax=INT_MIN;
    for (int i = 0; i < size; i++)
    {
        if (a[i]>max)
        {
            max=a[i];
        }
        
    }
    
    for (int i = 0; i < size; i++)
    {
        if (a[i]!=max)
        {
           if(a[i]>smax)
           {
            smax=a[i];
           }
        }
        
    }
    cout<<" Second maximum number is "<<smax;
    return 0;
}
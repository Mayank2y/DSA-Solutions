#include <iostream>
using namespace std;
// Counting 0's and 1's in an array

int main()
{
    int a[]={0,1,1,1,0,0,0,0,1,0,1,0,1,0,1};
    int size=15;
    int zeronum=0;
    int onenum=0;

    for (int i = 0; i < size; i++)
    {
       if (a[i]==0)
       {
        zeronum++;
       }
       if (a[i]==1)
       {
        onenum++;
       }
       
    }
    cout<<"Number of zeroes: "<<zeronum<<endl;
    cout<<"Number of ones: "<<onenum<<endl;
    return 0;
}
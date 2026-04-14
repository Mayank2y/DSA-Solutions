#include <iostream>
using namespace std;
//Array and function

void printarray(int arr[], int size)
    {
        for (int i = 0; i < size; i++)
        {
            cout<<arr[i]<<" ";
        }
        cout<<endl;   
    }

void inc(int arr[],int size)
{
    arr[0]+=10;
    printarray(arr,size);           // original array is changed by pass by reference
}

int main()
{
    int arr[]={5,6};
    int size=2;
    inc(arr,size);
    printarray(arr,size);

    return 0;
}
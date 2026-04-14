#include <iostream>
using namespace std;
//PRINTING ELEMENTS OF A 2D ARRAY

int main()
{
    int arr[3][3];
    int rows=3;
    int col=3;

    // Row-wise print
    cout<<"Enter the inputs of the array"<<endl;
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < col; j++)
        {
            cin>>arr[i][j];
        }
        
    }
    
    cout<<"The elements of the array are as follows: "<<endl;
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < col; j++)
        {
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;


    // Column-wise print
    cout<<"The elements of the array are as follows: "<<endl;
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < col; j++)
        {
            cout<<arr[j][i]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
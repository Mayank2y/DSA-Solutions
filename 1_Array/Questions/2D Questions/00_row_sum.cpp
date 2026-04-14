#include <iostream>
using namespace std;
// CALCULATING ROW-WISE SUM OF A 2D ARRAY

void sum(int arr[3][3], int rows, int cols)
{
    for (int i = 0; i < rows; i++)
    {
        int sum=0;
        for (int j = 0; j < cols; j++)
        {
            sum=sum+arr[i][j];
        }
        cout<<sum<<endl;
    }
    cout<<endl;
}


int main()
{
    int arr[3][3];
    int rows=3;
    int cols=3;

    cout<<"Enter the inputs of the array: "<<endl;
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            cin>>arr[i][j];
        }
        
    }

    // PRINT MATRIX
    cout<<"The inputs of the array"<<endl;
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    
    cout<<"The sum of each row elements is as follows: "<<endl;
    sum(arr, rows, cols);
    return 0;
}
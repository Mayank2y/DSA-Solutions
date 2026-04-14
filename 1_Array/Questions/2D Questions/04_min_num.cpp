#include <iostream>
#include <limits.h>
using namespace std;
// FINDING MINIMUM NUMBER OF A 2D ARRAY

int getMin(int arr[][3], int rows, int cols)
{
    int mini = INT_MAX;
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            if (arr[i][j] < mini)
            {
                mini = arr[i][j];
            }
        }
    }
    return mini;
}

int main()
{
    int arr[3][3];
    int rows = 3;
    int cols = 3;

    cout << "Enter the inputs of the array" << endl;
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            cin >> arr[j][i];
        }
    }

    cout <<"The Minimum Number is : "<< getMin(arr, rows, cols);
    return 0;
}
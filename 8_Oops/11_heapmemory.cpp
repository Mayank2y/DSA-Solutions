// CREATING 2D ARRAY IN HEAP MEMORY USING DYNAMIC MEMORY PROGRAMMING

#include<iostream>
using namespace std;

int main()
{
    int row = 5, col = 3;

    int **arr = new int*[row];      // creating rows
    for (int i = 0; i < row; i++)   // creating columns         // See notes in copy for visualisation
    {
        arr[i] = new int[col];      // in each row, an array of col is created
    }

    // Printing
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
    
    // De-allocation
    for (int i = 0; i < row; i++)       // for deleting columns
    {
        delete [] arr[i];
    }

    delete [] arr;           // for deleting rows


    return 0;
}
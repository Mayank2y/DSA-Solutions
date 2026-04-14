#include<iostream>
using namespace std;
// TRANSPOSE OF A MATRIX

// METHOD 1 - BRUTE FORCE METHOD

// void transpose(int arr[][3], int rows , int cols, int matrix[][3]){
//     for (int i = 0; i < rows; i++)
//     {
//         for (int j = 0; j < cols; j++)
//         {
//             matrix[j][i]=arr[i][j];
//         }
//     }
// }

// int main()
// {
//     int arr[3][3];
//     int rows = 3;
//     int cols = 3;

//     cout << "Enter the inputs of the array" << endl;
//     for (int i = 0; i < rows; i++)
//     {
//         for (int j = 0; j < cols; j++)
//         {
//             cin >> arr[i][j];
//         }
//     }

//     cout<<"The Array is : "<<endl;
//     for (int i = 0; i < rows; i++)
//     {
//         for (int j = 0; j < cols; j++)
//         {
//             cout << arr[i][j]<<" ";
//         }
//         cout<<endl;
//     }

//     int tmatrix[3][3];
//     transpose(arr,rows,cols,tmatrix);

//     cout<<"The Transpose of Matrix is : "<<endl;
//     for (int i = 0; i < rows; i++)
//     {
//         for (int j = 0; j < cols; j++)
//         {
//             cout << tmatrix[i][j]<<" ";
//         }
//         cout<<endl;
//     }
//     return 0;
// }



// METHOD 2 - OPTIMAL METHOD

void transpose(int arr[][3], int rows , int cols){
    for (int i=0; i<rows-1; i++)                    // upto rows-2 because till then the last row will be already swapped due to cols swapping
    {
        for (int j=i+1; j<cols; j++)
        {
            swap(arr[j][i],arr[i][j]);
        }
    }
}

int main()
{
    int arr[3][3];
    int rows = 3;
    int cols = 3;

    cout << "Enter the inputs of the array" << endl;
    for (int i=0; i<rows; i++)
    {
        for (int j=0; j<cols; j++)
        {
            cin >> arr[i][j];
        }
    }

    cout<<"The Array is : "<<endl;
    for (int i=0; i<rows; i++)
    {
        for (int j=0; j<cols; j++)
        {
            cout << arr[i][j]<<" ";
        }
        cout<<endl;
    }

    transpose(arr,rows,cols);
    
    cout<<"The Transpose of Matrix is : "<<endl;
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            cout << arr[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
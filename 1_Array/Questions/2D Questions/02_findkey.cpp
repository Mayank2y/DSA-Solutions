#include <iostream>
using namespace std;
// FINDING A KEY IN A 2D ARRAY (LINEAR SEARCH)

bool findkey(int arr[][3], int rows, int cols, int key)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            if (arr[i][j] == key)
            {
                return true;
            }
        }
    }
    return false;
}

int main()
{
    int arr[3][3];
    int row = 3;
    int col=3;
    int key;

    cout << "Enter the inputs of the array" << endl;
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            cin >> arr[i][j];      // input lete time position change krne se koi fark nahi padta
        }
    }
    cout << "Enter the key " << endl;
    cin >> key;
    // int ans=findkey(arr, row, col, key);
    // if (ans==1)
    // cout<<"Key Found"<<endl;
    // else
    // cout<<"Key not found"<<endl;
    
            // OR
    // cout<<findkey(arr,3,3,key);

            //OR
    if (findkey(arr,row,col,key))
    {
        cout<<"True"<<endl;
    }
    else{
        cout<<"False"<<endl;
    }
    return 0;
}
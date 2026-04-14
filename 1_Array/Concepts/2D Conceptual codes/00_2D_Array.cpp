#include <iostream>
using namespace std;
// BASIC OPERATIONS ON 2D ARRAY
int main()
{
    //Declare 2D Array
    int arr[3][3];

    //Initialisation
    int brr[3][3]={{1,2,3},{4,5,6},{2,4,8}};
    cout<<brr[2][2]<<endl;

    // Row-wise print
    cout<<"Printing elements of brr row-wise: "<<endl;
    for (int i = 0; i < 3; i++)
    {
        // for every row we need to print value in each column
       for (int j = 0; j < 3; j++)
       {
        cout<<brr[i][j]<<" ";
       }
       cout<<endl;
    }
    cout<<endl;

    // Column wise print
    cout<<"Printing elements of brr column-wise: "<<endl;
    for (int i = 0; i < 3; i++)
    {
        // for every row we need to print value in each column
       for (int j = 0; j < 3; j++)
       {
        cout<<brr[j][i]<<" ";
       }
       cout<<endl;
    }
    return 0;
}
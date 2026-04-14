#include <iostream>
#include <vector>
using namespace std;
// 2D VECTOR

int main()
{
//     vector<vector<int> >arr(3,vector<int>(5,0));
//     for (int i = 0; i < arr.size(); i++)
//     {
//         for (int j = 0; j < arr[i].size(); j++)
//         {
//             cout<<arr[i][j]<<" ";
//         }
//         cout<<endl;
//     }

    int row=5;
    int col=5;
    vector<vector<int> >arr(row,vector<int>(col,-8));  // here col represents number of cols and -8 is stored at each element of the column
    for (int i = 0; i < arr.size(); i++)
    {
        for (int j = 0; j < arr[i].size(); j++)
        {
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
    cout<<arr[1][2];
    return 0;
}
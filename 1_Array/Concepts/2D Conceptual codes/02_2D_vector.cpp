#include <iostream>
#include <vector>
using namespace std;
// 2D VECTOR

int main()
{
    vector<vector<int> >arr;

    vector<int>a{1,2,3};
    vector<int>b{2,4,6,4,8};
    vector<int>c{1,3};

    arr.push_back(a);
    arr.push_back(b);
    arr.push_back(c);

    // arr.size() se number of rows pata chal jaega aur arr(0).size or(ya) arr(i).size() se number of column. 

    for (int i = 0; i < arr.size(); i++)
    {
        for (int j = 0; j < arr[i].size(); j++) // if the number of columns are same in each row then we can use arr[0].size instead of arr[i].size.
        {
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
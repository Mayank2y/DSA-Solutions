#include <iostream>
#include <vector>
using namespace std;
// SPIRAL PRINT OF A MATRIX

void spiralprint(vector<vector<int>> v)
{
    vector<int> ans;
    int m=v.size(), n=v[0].size();
    int total = m * n;
    int rowstart = 0, colstart = 0;
    int rowend = m - 1, colend = n - 1;
    int count = 0;
    
    while (count < total)
    {
        // Print Starting Row
        for (int col=colstart; col<=colend && count<total; col++)                 // Row is constant only Column is changing
        {
            ans.push_back(v[rowstart][col]);
            count++;
        }
        rowstart++;

        // Print Ending Column
        for (int row=rowstart; row<=rowend && count<total; row++)               // Column is constant only row is changing
        {
            ans.push_back(v[row][colend]);
            count++;
        }
        colend--;

        // Print Ending Row
        for (int col=colend; col>=colstart && count<total; col--)               // Column is constant only row is changing
        {
            ans.push_back(v[rowend][col]);
            count++;
        }
        rowend--;

        // Print Starting Column
        for (int row=rowend; row>=rowstart && count<total; row--)               // Column is constant only row is changing
        {
            ans.push_back(v[row][colstart]);
            count++;
        }
        colstart++;
    }
    for (int i = 0; i < ans.size(); i++)
    {
        cout << ans[i] << " ";
    }
    cout<<endl;
}

int main()
{
    vector<vector<int>> v{
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}};
    spiralprint(v);
    return 0;
}
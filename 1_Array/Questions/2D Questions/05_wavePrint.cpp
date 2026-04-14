#include <iostream>
#include <vector>
using namespace std;
// WAVE PRINT OF A MATRIX

void waveprint(vector<vector<int>> v)
{
    int m = v.size();
    int n = v[0].size();

    for (int Col=0; Col<n; Col++)
    {
        // Even no. of col -> Top to Bottom
        if ((Col & 1) == 0)
        {
            for (int row1=0; row1<m; row1++)
            {
                cout << v[row1][Col] << " ";
            }
        }
        else
        {
            // Odd no. of col -> Bottom to Top
            for (int row2 = m-1; row2 >= 0; row2--)
            {
                cout << v[row2][Col] << " ";
            }
        }
    }
}

int main()
{
    vector<vector<int>> v{
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}};
    waveprint(v);
    return 0;
}
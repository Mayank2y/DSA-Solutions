#include <iostream>
using namespace std;
// Binary Searh in 2D Matrix

bool binarysearch(int arr[][4], int rows, int cols, int target)
{
    int s = 0;
    int e = rows*cols - 1;                  // rows= no. of rows , cols= no. of cols
    while (s <= e)
    {
        int mid = s + (e - s) / 2;
        
        int rowindex = mid / cols;
        int colindex = mid % cols;

        if (arr[rowindex][colindex] == target)
        {
            cout<<"Found at : "<<"["<<rowindex<<","<< colindex<<"]"<<endl;
            return true;
        }
        else if (arr[rowindex][colindex] < target)
        {
            // Right search
            s = mid + 1;
        }
        else
        {
            // Left search
            e = mid - 1;
        }
    }
    return false;
}


int main()
{
    int arr[5][4] = {{1, 2, 3, 4},{5, 6, 7, 8},{9, 10, 11, 12},{13, 14, 15, 16},{17, 18, 19, 20}};
    int rows = 5;
    int cols = 4;
    int target = 20;

    // searching if target found or not
    bool ans = binarysearch(arr, rows, cols, target);

    if (ans == 1)
        cout << "Found"<< endl;
    else
        cout << "Not Found" << endl;

    return 0;
}
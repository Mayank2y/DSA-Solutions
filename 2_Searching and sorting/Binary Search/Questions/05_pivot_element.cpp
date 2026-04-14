#include <iostream>
#include <vector>
using namespace std;
// FINDING PIVOT (LARGEST) ELEMENT IN A SORTED AND ROTATED ARRAY

int findpivot(vector<int> arr)
{
    int s = 0;
    int e = arr.size() - 1;
    int mid;
    while (s <= e)
    {
        mid = s + (e - s) / 2;
        if (s == e) // single element
        {
            return s;
        }
        if ((arr[mid] > arr[mid + 1]) && (mid + 1 <= e)) // pivot element
        {
            return mid;
        }
        if ((arr[mid] < arr[mid - 1]) && (mid - 1) >= s) // next to pivot element
        {
            return mid - 1;
        }
        if (arr[0] >= arr[mid])
        {
            // left search
            e = mid - 1;
        }
        else
        {
            // Right search
            s = mid + 1;
        }
    }
    return -1;
}

int main()
{
    vector<int> arr{9, 10, 2, 4, 6, 8};
    int ans = findpivot(arr);
    if (ans == -1)
    {
        cout << "Kuch gadbad hai " << endl;
    }
    else
    {
        cout << "Ans is at index : " << ans << endl;
        cout << "Value of ans is : " << arr[ans] << endl;
    }

    return 0;
}
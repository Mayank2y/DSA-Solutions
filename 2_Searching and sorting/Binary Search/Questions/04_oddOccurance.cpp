#include <iostream>
#include <vector>
using namespace std;
// FINDING NUMBER WHICH HAS ODD OCCURANCE
// Every pair will be distinct (means pairs of same elements will not be adjacent)
// Note that index of ans will always be even

int solve(vector<int> arr)
{
    int s = 0;
    int e = arr.size()-1;
    int mid = s + (e - s) / 2;
    while (s <= e)
    {
        if (s == e)  // Array has single element
        {
            return s;
        }

        // Case 1 (Mid is Even)
        if (mid % 2 == 0)
        {
            if (arr[mid] == arr[mid + 1]) // means even-odd pair (Left side)
            {
                // search for right side
                s = mid + 2; // because (mid+1) is already checked
            }
            else // We are on right side
            {
                // Search for left side
                e = mid; // as mid can be possible answer
            }
        }

        // Case 2 (Mid is Odd)
        if (mid % 2 == 1)
        {
            if (arr[mid] == arr[mid - 1]) // means even-odd pair (Left side)
            {
                // search for right side
                s = mid + 1;
            }
            else // We are on right side
            {
                // Search for left side and note that mid can't be ans
                e = mid - 1;
            }
        }
        mid = s + (e - s) / 2;
    }
    return -1;
}

int main()
{
    vector<int> arr{1, 1, 2, 2, 3, 3, 4, 4, 3, 600, 600, 4, 4};
    int ans = solve(arr);
    cout << "Index of ans is : " << ans << endl;
    cout << "Answer is : " << arr[ans] << endl;
    return 0;
}
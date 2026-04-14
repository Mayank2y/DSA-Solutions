#include <iostream>
#include <vector>
using namespace std;
// BINARY SEARCH IN NEARLY SORTED ARRAY

int binarySearch(vector<int> arr, int target)
{
    int s = 0;
    int e = arr.size() - 1;
    int mid = s + (e - s) / 2;

    while (s <= e)
    {
        // found at either mid/mid+1/mid-1
        if (target == arr[mid])
        {
            return mid;
        }
        if (target == arr[mid - 1])
        {
            return mid - 1;
        }
        if (target == arr[mid + 1] && mid + 1 <= e)
        {
            return mid + 1;
        }


        if (target < arr[mid - 1] && mid - 1 >= s)
        {
            // left search
            e = mid - 2;
        }
        else if (target > arr[mid + 1])
        {
            // right search
            s = mid + 2;
        }
        mid = s + (e - s) / 2;
    }
    return -1;
}

int main()
{
    vector<int> arr{10, 3, 40, 20, 50, 80, 70};
    int target = 20;

    int ans = binarySearch(arr, target);
    cout << "Index of " << target << " is " << ans;
    return 0;
}
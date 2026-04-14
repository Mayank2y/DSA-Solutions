#include <iostream>
using namespace std;
// Example of binary searching

int binarysearch(int arr[], int size, int target) // It returns index
{
    int start = 0;
    int end = size - 1;
    int mid;
    int ans= -1;

    while (start <= end)
    {
        mid = start + (end - start) / 2;
        int element = arr[mid];

        if (element == target)
        {
            return mid;
        }

        else if (target < element)
        {
            // Search in left
            end = mid - 1;
        }

        else if (target > element)
        {
            // Search in right
            start = mid + 1;
        }
    }

    // element not found
    return ans;
}

int main()
{
    int arr[] = {2, 4, 6, 8, 10, 12, 16};
    int size = 7;
    int target = 10;

    int indexOftarget = binarysearch(arr, size, target);    // returns index of target

    if (indexOftarget == -1)
    {
        cout << "Target not found" << endl;
    }
    else
    {
        cout << "Target found at: " << indexOftarget << endl;
    }
    return 0;
}
#include <iostream>
#include <vector>
using namespace std;
// FINDING PIVOT (SMALLEST) ELEMENT IN A SORTED AND ROTATED ARRAY

//  int findpivot(vector<int> arr)
// {
    // int s = 0;
    // int e = arr.size() - 1;
    // int mid;
    // int ans = 0;
    // while (s <= e)
    // {
    //     mid = s + (e - s) / 2;
    //     if ((arr[mid] > arr[mid + 1]) && (mid + 1 <= e)) // pivot element
    //     {
    //         return mid+1;
    //     }
    //     if ((arr[mid] < arr[mid - 1]) && (mid - 1) >= s) // next to pivot element
    //     {
    //         return mid;
    //     }
    //     if (arr[0] >= arr[mid])
    //     {
    //         // left search
    //         e = mid - 1;
    //     }
    //     else
    //     {
    //         // Right search
    //         s = mid + 1;
    //     }
    // }
    // return ans;
// }


int findMin(vector<int>& nums) {
        int s = 0, e = nums.size() - 1, ans= nums[0];
        while (s <= e) {
            int mid = s + (e - s) / 2;
            if ( nums[mid] >= nums[0]) {// left side sorted array
                // right search
                s = mid + 1;
            } else {// right side sorted array
                ans = nums[mid];
                // left search
                e = mid - 1;
            }
        }
        return ans;
}

int main()
{
    vector<int> arr{2, 4, 6, 8};
    int ans = findMin(arr);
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
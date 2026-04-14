#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
// SEARCHING IN ROTATED AND SORTED ARRAY

int findPivot(vector<int> nums)
{
    int s = 0;
    int e = nums.size() - 1;
    int mid = s + (e - s) / 2;
    while (s <= e)
    {
        if (s == e) // single nums[mid]
        {
            return s;
        }
        if (mid<=e && nums[mid] > nums[mid + 1]) // pivot nums[mid]
        {
            return mid;
        }
        if ((mid - 1) >= s && nums[mid-1] > nums[mid]) // next to pivot nums[mid]
        {
            return mid - 1;
        }
        if (nums[s] > nums[mid])
        {
            // left search
            e = mid - 1;
        }
        else
        {
            // Right search
            s = mid + 1;
        }
        mid = s + (e - s) / 2;
    }
    return -1;
}

int binarySearch(vector<int>nums, int s, int e, int target)
{
    int mid = s+(e-s) / 2;

    while (s <= e)
    {
        if (nums[mid] == target)
        {
            return mid;
        }

        else if (nums[mid] > target)
        {
            // Search in left
            e = mid - 1;
        }

        else
        {
            // Search in right
            s = mid + 1;
        }

        mid = s+(e-s) / 2;
    }

    return -1;
}

    int main() {
        vector<int>nums{4,5,6,7,0,1,2};
        int target=0;
        int pivotIndex= findPivot(nums);
        int ans=0;
        if(target >= nums[0] && target <= nums[pivotIndex]){
            ans= binarySearch(nums,0 , pivotIndex, target);
        }
        else{
            ans= binarySearch(nums, pivotIndex+1, nums.size()-1,target);
        }
        cout<<"Ans is : " << ans << endl;
    }
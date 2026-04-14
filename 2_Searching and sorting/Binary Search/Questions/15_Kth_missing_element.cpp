//#include <bits/stdc++.h>   // we can use this library only because it inlcudes every library in it.
#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
// Kth Missing element

int binarySearch(vector<int>&nums,int k){
    int start = 0, end = nums.size()-1 , ans;
    while (start <= end)
    {
        int mid = start + (end - start) / 2;
        if (nums[mid] - (mid - 1) >= k)
        {
            ans = mid;
            end = mid - 1;
        }
        else
        {
            start = mid + 1;
        }
    }
    return ans;
}

int main()
{
    vector<int> nums{2, 3, 4, 7, 11, 12};
    int k = 5; 
    int ans = binarySearch(nums, k);
    int finalans= ans + k;
    cout<< finalans << endl;
    return 0;
}
#include <iostream>
#include <bits/stdc++.h>   // we can use this library only because it inlcudes every library in it.
#include <algorithm>
#include <vector>
using namespace std;
// Different unique pairs having difference of K

// METHOD 1 (USING 2 POINTER APPROACH)
int findPairs(vector<int> nums, int k)
{
    sort(nums.begin(), nums.end());
    set<pair<int, int>> ans;
    int i=0, j=1;

    while (j<nums.size())
    {
        int diff = nums[j]-nums[i];

        if (diff == k)
        {
            ans.insert({nums[i], nums[j]});
            i++, j++;
        }
        else if(diff < k)
            j++;
        else 
            i++;

        if (i==j)
            j++;
    }
    return ans.size();
}

int main()
{
    vector<int> nums{2, 9, 0, 5, 8, 4, 7, 0, 5};
    int k = 2; // Difference between the pair elements
    int ans = findPairs(nums, k);
    cout << ans;
    return 0;
}

// METHOD 2 (USING BINARY SEARCH)

int binarysearch(vector<int> nums, int start, int x)
{
    int end = nums.size() - 1;
    while (start <= end)
    {
        int mid = start + (end - start) / 2;
        if (nums[mid] == x)
        {
            return mid;
        }
        else if (nums[mid] < x)
        {
            start = mid + 1;
        }
        else
        {
            end = mid - 1;
        }
    }
    return -1;
}

int findPairs(vector<int> nums, int k)
{
    sort(nums.begin(), nums.end());
    set<pair<int, int>> ans;
    
    for (int i=0; i<nums.size(); i++)
    {
        if (binarysearch(nums, i+1, nums[i]+k) != -1)
        {
            ans.insert({nums[i], nums[i] + k});
        }
    }

    return ans.size();
}

int main()
{
    vector<int> nums{2, 9, 0, 5, 8, 4, 7, 0, 5};
    int k = 2; // Difference between the pair elements should be 2
    int ans = findPairs(nums, k);
    cout << ans;
    return 0;
}
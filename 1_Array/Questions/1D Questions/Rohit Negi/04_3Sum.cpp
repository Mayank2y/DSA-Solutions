/*
https://leetcode.com/problems/3sum/description/

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
       sort(nums.begin(),nums.end());
       vector<vector<int>>ans;
       int n=nums.size();

       for(int i=0; i<n; i++){
        if (i > 0 && nums[i] == nums[i-1]) continue;

        int left = i+1, right = n-1;

        while(left<right){
            int sum = nums[i]+nums[left]+nums[right];
            if(sum==0){
                ans.push_back({nums[i], nums[left], nums[right]});
                left++, right--;
                while (left < right && nums[left] == nums[left-1]) left++;
                while (left < right && nums[right] == nums[right+1]) right--;
            }
            else if(sum<0)
                left++;
            else  right--;
        }
       }
       return ans;
    }
};

*/

#include <iostream>
#include <vector>
using namespace std;
// PRINTING TRIPLET SUM (3 SUM)

// BRUTE FORCE METHOD
int main()
{
    vector<int> arr{10, 20, 30, 40, 50, 60, 70};
    int sum = 80;
    // Print all pairs
    // outer loop will traverse for each element
    for (int i = 0; i < arr.size(); i++)
    {
        // for every element traversal will be done on rest all next elements.

        for (int j = i + 1; j < arr.size(); j++) // loop will start from next to i
        {
            for (int k = j + 1; k < arr.size(); k++) // loop will start from next to j
            {
                if (arr[i] + arr[j] + arr[k] == sum)
                {
                    cout << "(" << arr[i] << "," << arr[j] << "," << arr[k] << ")" << endl;
                }
            }
        }
    }
    return 0;
}

// OPTIMIZED METHOD  (TC= nlogn)
int main()
{
    vector<int> arr{10, 20, 30, 40, 50, 60, 70};
    int sum = 80;

    for (int i = 0; i < arr.size()-2; i++)
    {
        int ans = sum - arr[i]; // now we have to find ans
        int start = i+1, end = arr.size()-1;
        while(start<=end){
            if(arr[start]+arr[end]==ans) return 1;
            else if(arr[start]+arr[end]>ans) end--;
            else start++;
        }
    }
    return 0;
}

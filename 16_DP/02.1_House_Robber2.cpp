// https://leetcode.com/problems/house-robber-ii/description/

// NOTE: Break the circular problem into two linear problems
//       First problem: 0 to n-2 traversal
//       Second  problem: 1 to n-1 traversal

class Solution {
public:
    int solveTopDown(vector<int>& nums, int n, vector<int>& dp) {
        // Base Case
        if (n < 0) {
            return 0;
        }
        
        // Step 3: Check if answer exists already
        if (dp[n] != -1)
            return dp[n];
        
        // Include case (rob current house)
        int include = nums[n] + solveTopDown(nums, n - 2, dp);
        
        // Exclude case (skip current house)
        int exclude = 0 + solveTopDown(nums, n - 1, dp);
        
        // Step 2: Include in dp array
        dp[n] = max(include, exclude);
        return dp[n];
    }
    
    int rob(vector<int>& nums) {
        int n = nums.size();
        
        if (n == 1) return nums[0];
        if (n == 2) return max(nums[0], nums[1]);
        
        vector<int> first, second;
        
        // First case: rob houses 0 to n-2 (exclude last house)
        for (int i = 0; i < n - 1; i++) {
            first.push_back(nums[i]);
        }
        
        // Second case: rob houses 1 to n-1 (exclude first house)
        for (int i = 1; i < n; i++) {
            second.push_back(nums[i]);
        }
        
        // Solve for first case
        vector<int> dp1(first.size(), -1);
        int ans1 = solveTopDown(first, first.size() - 1, dp1);
        
        // Solve for second case
        vector<int> dp2(second.size(), -1);
        int ans2 = solveTopDown(second, second.size() - 1, dp2);
        
        return max(ans1, ans2);
    }
};
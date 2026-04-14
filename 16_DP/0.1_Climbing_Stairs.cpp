// https://leetcode.com/problems/climbing-stairs/description/


// Top-Down Approach(Recursion + Memoization)
int solve(int n, vector<int>&dp){
    if(n == 1 || n == 0){
        return 1;
    }

    if(dp[n]!=-1){
        return dp[n];
    }
    
    dp[n] = solve(n-1,dp) + solve(n-2,dp);
    return dp[n];
}

class Solution {
public:
    int climbStairs(int n) {
        vector<int>dp(n+1,-1);
        int ans = solve(n,dp);
        return ans;
    }
};


// TABULATION METHOD
class Solution {
public:
    int climbStairs(int n) {
        vector<int>dp(n+1,-1);
        dp[0] = 1;
        if(n == 0){
            return dp[0];
        }
        dp[1] = 1;
        if(n == 1){
            return dp[1];
        }

        for(int i=2; i<=n; i++){
            dp[i] = dp[i-1] + dp[i-2];
        }
        return dp[n];
    }
};


// Space optimization
class Solution {
public:
    int climbStairs(int n) {
        int prev2 = 1;
        int prev1 = 1;
        if(n == 0)
            return prev2;
        if(n == 1)
            return prev1;

        int curr;

        for(int i = 2;i<=n;i++){
            curr = prev1 + prev2;
            prev2 = prev1;
            prev1 = curr;
        }
        return curr;
    }
};
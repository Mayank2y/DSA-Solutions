// https://leetcode.com/problems/fibonacci-number/description/

class Solution {
public:
    // Recursive solution
    int recSolve(int n){
        // Base case
        if(n == 1 || n == 0){
            return n;
        }
        int ans = recSolve(n-1)+recSolve(n-2);
        return ans;
    }

    int fib(int n) {
        // Recursive approach
        int ans = recSolve(n);
        return ans;
    }

// **************************************************** DP SOLUTION *******************************************************************************************************
                                            

                                            // Recursion + Memoisation (Top-down approach)
    int topDownSolve(int n,vector<int>&dp){
        // Base case
        if(n == 1 || n == 0){
            return n;
        }
        // Step 3 : check if dp[n] already calculated
        if(dp[n]!=-1){
            return dp[n];
        }
        // Step 2 : replace ans with dp[n]                          // Process and return dp[n]
        dp[n] = topDownSolve(n-1,dp)+topDownSolve(n-2,dp);
        return dp[n];
    }

    int fib(int n) {
        // Top down approach

        // Step 1 : Create DP array
        vector<int>dp(n+1,-1);
        int ans = topDownSolve(n,dp);
        return ans;
    }

                                        // Bottom-Up approach

    int BottomUpSolve(int n){
        // step 1 : Create dp array
        vector<int>dp(n+1,-1);

        // step 2 : Base case
        dp[0] = 0;
        if(n == 0){
            return dp[0];
        }
        dp[1] = 1;
        if(n == 1){
            return dp[1];
        }

        // step 3 : observe the flow in top down (simply reverse) 
        // We were going from n to 2 in top down, simply go from 2 to n
        for(int i=2; i<=n; i++){
            dp[i] = dp[i-1] + dp[i-2];
        }
        return dp[n];
    }

    int fib(int n) {
        // Bottom up approach
        int ans = BottomUpSolve(n);
        return ans;
    }

                                                     // Space optimization

    int spaceOptSolve(int n){
        // Base case
        int prev2 = 0;
        int prev1 = 1;
        if(n == 0)
            return prev2;
        if(n == 1)
            return prev1;

        // current element
        int curr;

        for(int i = 2;i<=n;i++){
            curr = prev1 + prev2;

            // shifting
            prev2 = prev1;
            prev1 = curr;
        }
        return curr;
    }

    int fib(int n) {
        // Space optimization
        int ans = spaceOptSolve(n);
        return ans;
    }
};
// https://leetcode.com/problems/coin-change/description/

#include <iostream>
#include <vector>
#include <limits.h>
using namespace std;

// Recursive approach
int solveRec(vector<int> &coins, int amount)
{
    // Base case
    if (amount == 0)
    {
        return 0;
    }
    if (amount < 0)
    {
        // Simply mark the value that here answer won't come
        return INT_MAX;
    }

    int mini = INT_MAX;
    for (int i = 0; i < coins.size(); i++)  // try each coin for making the target
    {
        int ans = solveRec(coins, amount - coins[i]);
        if (ans != INT_MAX)
        {
            // Update mini as we have got valid answer
            // Adding 1 so as to consider previous coin which was included
            mini = min(mini, 1 + ans);
        }
    }
    return mini;
}

// Top down approach
int solveTopDown(vector<int>&coins,int amount,vector<int>&dp){
    // Base case
    if (amount == 0)
    {
        return 0;
    }
    if (amount < 0)
    {
        // Simply mark the value that here answer won't come
        return INT_MAX;
    }
    // Step - 3 : Check if answer already exists?
    if(dp[amount]!=-1){
        return dp[amount];
    }
    int mini = INT_MAX;
    for (int i = 0; i < coins.size(); i++)
    {
        int ans = solveTopDown(coins, amount - coins[i], dp);
        if (ans != INT_MAX)
        {
            // Update mini as we have got valid answer
            // Adding 1 so as to consider previous coin which was included
            mini = min(mini, 1 + ans);
        }
    }
    // Step 2 : Update in the dp array
    dp[amount]=mini;
    return dp[amount];
}

// Bottom up approach
int solveTab(vector<int>&coins,int amount){
    // Step 1 : Create dp array 
    vector<int>dp(amount+1,INT_MAX);

    // Step 2 : Observe base case of top down approach
    dp[0] = 0;
    
    // Step 3 : Reverse the flow in top down approach
    for(int target=1; target<=amount; target++){
        for(int j=0; j<coins.size(); j++){
            if(target-coins[j]>=0 && dp[target-coins[j]!=INT_MAX]){
                int ans = dp[target-coins[j]];
                dp[target] = min(dp[target],1+ans);
            }
        }
    }
    return dp[amount];
}

int coinChange(vector<int> &coins, int amount)
{

    // Recursive code
    int ans = solveRec(coins, amount);
    if (ans == INT_MAX)
    {
        // Directed by question
        return -1;
    }
    return ans;

    

    // Top down approach
    // Step 1 : Create dp array
    vector<int>dp(amount+1,-1);
    int ans = solveTopDown(coins,amount,dp);
    if(ans == INT_MAX) 
    return -1;
    return ans;


    // Bottom up approach
    int ans = solveTab(coins,amount);
    if(ans == INT_MAX) 
        return -1;
    return ans;

}

int main()
{
    vector<int> coins;
    coins.push_back(1);
    coins.push_back(2);
    int amount = 3;
    int ans = coinChange(coins, amount);
    cout << "Coins required = " << ans << endl;
    return 0;
}
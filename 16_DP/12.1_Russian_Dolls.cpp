// https://leetcode.com/problems/russian-doll-envelopes/description/

bool cmp(vector<int> &a, vector<int> &b) {
    if (a[0] != b[0])
        return a[0] < b[0];
    return a[1]>b[1];
    }

class Solution {
public:
    int solveOptimal(vector<vector<int>>& arr){
        if(arr.size() == 0){
            return 0;
        }

        vector<int> heights;
        for (auto env : arr)
            heights.push_back(env[1]);

        vector<int>ans;
        ans.push_back(heights[0]);
        for(int i=1; i<heights.size(); i++){
            if(heights[i] > ans.back()){
                ans.push_back(heights[i]);
            }
            else{
                int index = lower_bound(ans.begin(), ans.end(), heights[i]) -ans.begin();
                ans[index] = heights[i];
            }
        }
        return ans.size();
    }

    int maxEnvelopes(vector<vector<int>>& envelopes) {
        sort(envelopes.begin(), envelopes.end(), cmp);
        int ans = solveOptimal(envelopes);
        return ans;
    }
};



// **************************************************************************************************************************************************************************

// IMPROVED  CODE

class Solution {
public:

    // make comparator static
    static bool cmp(vector<int> &a, vector<int> &b) {
        if (a[0] != b[0])
            return a[0] < b[0];
        return a[1] > b[1];
    }

    int solveOptimal(vector<vector<int>>& arr){

        if(arr.size() == 0){
            return 0;
        }

        // extract heights only
        vector<int> heights;
        for (auto &env : arr)
            heights.push_back(env[1]);

        // LIS on heights
        vector<int> ans;
        ans.push_back(heights[0]);

        for(int i = 1; i < heights.size(); i++){
            if(heights[i] > ans.back()){
                ans.push_back(heights[i]);
            }
            else{
                int index = lower_bound(ans.begin(), ans.end(), heights[i]) - ans.begin();
                ans[index] = heights[i];
            }
        }

        return ans.size();
    }

    int maxEnvelopes(vector<vector<int>>& envelopes) {
        sort(envelopes.begin(), envelopes.end(), cmp);
        return solveOptimal(envelopes);
    }
};

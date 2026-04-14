// https://leetcode.com/problems/longest-common-prefix/description/?envType=problem-list-v2&envId=string

class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string ans = "";
        if (strs.empty()) return ans;

        for (int j = 0; j < strs[0].size(); j++) {  // columns
            char curr = strs[0][j];

            for (int i = 1; i < strs.size(); i++) { // rows
                if (j >= strs[i].size() || strs[i][j] != curr) {
                    return ans;
                }
            }

            ans.push_back(curr);
        }

        return ans;
    }
};

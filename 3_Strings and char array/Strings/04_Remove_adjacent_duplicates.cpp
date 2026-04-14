// https://leetcode.com/problems/remove-all-adjacent-duplicates-in-string/description/?envType=problem-list-v2&envId=string

class Solution {
public:
    string removeDuplicates(string s) {
        string ans = "";
        int n = ans.length();

        for(int i=0; i<s.length(); i++){
            if( n>0 && ans[n-1]==s[i])                  // if n=0 then no need to check, directly push into it
                ans.pop_back();
            else ans.push_back(s[i]);
        }
        return ans;
    }
};
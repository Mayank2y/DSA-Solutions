// https://leetcode.com/problems/longest-valid-parentheses/

#include<iostream>
#include<stack>
using namespace std;
class Solution {
public:
    int longestValidParentheses(string s) {
        // Creation of stack
        stack<int>st;
        // Push -1 at the starting
        st.push(-1);
        int maxLen = 0;
        // Traversing the string
        for(int i = 0;i<s.length();i++){
            char ch = s[i];
            // Opening bracket encounterd -> Simply insert index in the stack
            if(ch == '('){
                st.push(i);
            }
            else{ // Closing bracket
                // Simply pop
                st.pop();
                // Empty stack??
                if(st.empty()){     // means -1 is poped, for this we will not calculate length
                    st.push(i);     // now counting will start from i (not -1)
                    // after deletion of -1, for counting length of valid braces we will store its index value
                }
                else{ // Not empty, simply calculate the length
                    int len = i - st.top();
                    maxLen = max(len,maxLen);
                }
            }
        }
        return maxLen;
    }
};
// https://leetcode.com/problems/palindromic-substrings/description/?envType=problem-list-v2&envId=string

class Solution {
public:
    int expand(string s, int i, int j){
        int count=0;
        while(i>=0 && j<s.length() && s[i]==s[j]){
            count++;
            i--;
            j++;
        }
        return count;
    }

    int countSubstrings(string s) {
        int count=0;
        int n= s.length();

        for(int i=0; i<n; i++){
            
            // Odd
            int oddans= expand(s,i,i);
            count= count + oddans;

            // Even
            int evenans= expand(s,i,i+1);
            count= count + evenans;

        }
        return count;
    }
};
// https://leetcode.com/problems/valid-palindrome-ii/description/?envType=problem-list-v2&envId=string

class Solution {
public:
    bool checkpalindrome(string s, int i, int j) {
        while(i <= j) {
            if(s[i] != s[j]) return false;
            i++;
            j--;
        }
        return true;
    }

    bool validPalindrome(string s) {
        int i = 0;
        int j = s.length()-1;

        while(i <= j) {
            if(s[i] != s[j])
                // ek baar i ko remove , ek baar j ko remove
                return checkpalindrome(s,i+1,j) || checkpalindrome(s,i,j-1);
            else {
                // s[i]==s[j]
                i++;
                j--;
            }
        }
        return true;
    }
};
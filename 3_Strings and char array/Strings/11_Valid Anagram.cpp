// https://leetcode.com/problems/valid-anagram/description/?envType=problem-list-v2&envId=string

class Solution {
public:
    bool isAnagram(string s, string t) {

        int hash[256] = {0};

        for(int i=0; i<s.size(); i++){
            hash[(int)s[i]]++;               // bina int likhe bhi typecasting khud se ho jaati
        }

        for(int i=0; i<t.size(); i++){
            hash[t[i]]--;
        }

        for(int i=0; i<256; i++){
            if(hash[i] !=0) return false;
        }
        
        return true;
    }
};
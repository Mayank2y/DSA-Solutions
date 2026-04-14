// https://leetcode.com/problems/isomorphic-strings/description/?envType=problem-list-v2&envId=string

class Solution {
public:
    bool isIsomorphic(string s, string t) {
        int hash[256] = {0}; // mapping of each char of lang 's' with 't'
        bool t_map[256] = {0}; // stores if t[i] char already mapped with s[i]

        for(int i=0; i<s.size(); i++){
            if(hash[s[i]] == 0 && t_map[t[i]]== 0){
                hash[s[i]]= t[i];
                t_map[t[i]]= true;
            }
        }

        for(int i=0; i<s.size(); i++){
            if(char(hash[s[i]]) != t[i] ) return false;
        }
        return true;
    }
};
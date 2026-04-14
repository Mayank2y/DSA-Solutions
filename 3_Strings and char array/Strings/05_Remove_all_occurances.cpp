// https://leetcode.com/problems/remove-all-occurrences-of-a-substring/?envType=problem-list-v2&envId=string

class Solution {
public:
    string removeOccurrences(string s, string part) {
        int pos = s.find(part);                // for finding starting index of part string present in the s string
        while(pos != string::npos){            // if any index is found (means part string is there)
            s.erase(pos,part.length());         // erase that part string
            pos = s.find(part);                 // update position
        }
        return s;
    }
};
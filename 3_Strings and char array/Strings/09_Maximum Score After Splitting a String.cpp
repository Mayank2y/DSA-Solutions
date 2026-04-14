// https://leetcode.com/problems/maximum-score-after-splitting-a-string/description/?envType=problem-list-v2&envId=string

class Solution {
public:
    int maxScore(string s) {
        int max=INT_MIN;
        for(int i=0; i<s.size()-1;i++){
            string first=s.substr(0,i+1);
            string second=s.substr(i+1,s.size()-i-1);
            int left=0, right=0;
            for(int j=0; j<first.size();j++){
                if(first[j]=='0')  left++;
            }
            for(int k=0; k<second.size();k++){
                if(second[k]=='1')  right++;
            }
            int total=left+right;
            if(total>max) max=total;
        }
         return max; 
    }
};
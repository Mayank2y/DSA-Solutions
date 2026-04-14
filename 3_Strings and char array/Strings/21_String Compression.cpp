// https://leetcode.com/problems/string-compression/description/?envType=problem-list-v2&envId=string

class Solution {
public:
    int compress(vector<char>& s) {
        int index = 0 , count = 1;
        char prev = s[0];

        for(int i = 1 ; i < s.size() ; i++){    // i will be at next index to prev
            if(s[i] == prev) count++;
            else{
                s[index] = prev;    // Note down prev value
                index++;

                if(count > 1){
                    int start = index;  // start is used to reverse the count digits
                    while(count){
                        s[index] = (count % 10) + '0';  // Note down the count digits at each index
                        index++ , count/=10;
                    }

                    reverse(s.begin() + start , s.begin() + index);
                }
                prev = s[i];
                count = 1;
            }
        }

        // if i goes out of the bound
        s[index] = prev;
        index++;
        if(count > 1){
            int start = index;
            while(count){
                s[index++] = (count % 10) + '0';
                count/=10;
            }
            reverse(s.begin() + start , s.begin() + index);
        }
        return index;
    }
};
// https://leetcode.com/problems/reorganize-string/description/?envType=problem-list-v2&envId=string

// WE CAN ALSO SOLVE IT USING PRIORITY QUEUE(HEAP) , SEE THE HEAP SECTION FOR THAT

class Solution {
public:
    string reorganizeString(string s) {
        int hash[26] = {0};

        for(int i=0; i<s.size(); i++){
            hash[s[i] - 'a']++;
        }

        // Find the most frequent character
        char max_freq_char;
        int max_freq = INT_MIN;
        for(int i=0; i<26; i++){
            if(hash[i] > max_freq){
                max_freq = hash[i];
                max_freq_char = i + 'a';
            }
        }

        // Place the most frequent element first
        int index = 0;
        while(max_freq >0 && index < s.size()){
            s[index] = max_freq_char;
            max_freq--;
            index += 2;
        }

        // Now check if the max occur element is placed or not
        if(max_freq != 0) return "";

        // Now set the freq of max_occur element in the hash to 0
        hash[max_freq_char - 'a'] = 0;

        // Let's place the rest of the characters
        for(int i=0; i<26; i++){
            while(hash[i] > 0){
                // Start filling odd indices now
                index = index >= s.size() ? 1 : index;  
                s[index] = i + 'a';
                hash[i]--;
                index += 2;
            }
        }
        
        return s;
    }
};
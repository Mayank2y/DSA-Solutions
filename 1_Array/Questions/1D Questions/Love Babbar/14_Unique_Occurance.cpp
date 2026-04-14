// https://leetcode.com/problems/unique-number-of-occurrences/description/

class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        vector<int> counts;
        vector<int> occurrenceCount;
        
        // Count occurrences of each element
        for(int i = 0; i < arr.size(); i++) {
            int count = 1;
            if (find(counts.begin(), counts.end(), arr[i]) == counts.end()) {
                counts.push_back(arr[i]);
                for(int j = i + 1; j < arr.size(); j++) {
                    if (arr[i] == arr[j]) {
                        count++;
                    }
                }
                occurrenceCount.push_back(count);
            }
        }
        
        // Check for unique occurrence counts
        sort(occurrenceCount.begin(), occurrenceCount.end());
        for(int i = 1; i < occurrenceCount.size(); i++) {
            if (occurrenceCount[i] == occurrenceCount[i - 1]) {
                return false;
            }
        }
        
        return true;
    }
};
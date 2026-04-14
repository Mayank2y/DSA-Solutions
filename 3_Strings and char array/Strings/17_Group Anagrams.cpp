// https://leetcode.com/problems/group-anagrams/description/?envType=problem-list-v2&envId=string

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        // This map will store sorted word as key and list of original words as value
        map<string, vector<string>> anagramGroups;

        // Loop through each word in the input list
        for (auto word : strs) {
            string sortedWord = word;       // Copy the word
            sort(sortedWord.begin(), sortedWord.end());  // Sort the characters in the word
            anagramGroups[sortedWord].push_back(word);   // Add original word to the group
        }

        // Now collect all the anagram groups into a final answer
        vector<vector<string>> result;

        // Go through each group and add it to the result
        for (auto it = anagramGroups.begin(); it != anagramGroups.end(); it++) {
            result.push_back(it->second); // Each map value is a group of anagrams
        }

        return result;  // Return all the grouped anagrams
    }
};
// https://leetcode.com/problems/reorganize-string/submissions/959596416/

class node{
    public:
        char data;
        int count;
        node(char d,int c){
            data = d;
            count = c;
        }
};

// Comparator for Max Heap
class compare{
    public:
        bool operator()(node a,node b){
            return a.count < b.count;
        }
};

class Solution {
public:
    string reorganizeString(string s) {

        // Create the mapping
        int freq[26] = {0};                    // We can use hashmaps as well
        for(int i = 0;i<s.length();i++){
            char ch = s[i];
            freq[ch-'a']++;
        }

        // Now create a Max heap
        priority_queue<node,vector<node>,compare>maxHeap;       // We can use pair too

        // Insert the elements in the max heap
        for(int i = 0;i<26;i++){
            if(freq[i] != 0){
                node temp(i+'a',freq[i]);
                maxHeap.push(temp);
            }
        }

        string ans = "";
        while(maxHeap.size() > 1){          // maxHeap.size() > 1  because we are using 2 elements
            // Fetch top 2 element
            node first = maxHeap.top();
            maxHeap.pop();
            node second = maxHeap.top();
            maxHeap.pop();

            // Push into ans string
            ans = ans + first.data;
            ans = ans + second.data;

            // Update frequency
            first.count--;
            second.count--;

            // Push in heap if count is not 0
            if(first.count!=0){
                maxHeap.push(first);
            }
            if(second.count!=0){
                maxHeap.push(second);
            }
        }

        if(maxHeap.size() == 1){
            node temp = maxHeap.top();
            maxHeap.pop();
            if(temp.count == 1){
                ans = ans + temp.data;
            }
            else{
                // adjacent can come
                ans = "";
            }
        }
        return ans;
    }
};







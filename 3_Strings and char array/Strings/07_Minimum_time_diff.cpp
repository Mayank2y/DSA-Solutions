// https://leetcode.com/problems/minimum-time-difference/description/?envType=problem-list-v2&envId=string

class Solution {
public:
    int findMinDifference(vector<string>& timePoints) {

        // Step 1: convert time string into minutes integer value
        vector<int>minutes;
        for(int i=0; i<timePoints.size(); i++){
            string curr= timePoints[i];

            int hours= stoi(curr.substr(0,2));          // stoi function is used to converting string to integer
            int min= stoi(curr.substr(3,2));
            int totalmin= hours*60 + min;
            minutes.push_back(totalmin);
        }

        // Step 2: sort
        sort(minutes.begin(),minutes.end());

        // Step 3: take difference and calculate min difference
        int mini= INT_MAX;
        int n= minutes.size();

        for(int i=0; i<n-1; i++){
            int diff= minutes[i+1]-minutes[i];
            mini= min(mini,diff);
        }

        // Step 4: something missing - MOST IMPORTANT
        int lastdiff1= (minutes[0]+1440) -  minutes[n-1];
        int lastdiff2= minutes[n-1] -  minutes[0];
        int lastdiff= min(lastdiff1,lastdiff2);
        mini= min(mini,lastdiff);

        return mini;
        }
};
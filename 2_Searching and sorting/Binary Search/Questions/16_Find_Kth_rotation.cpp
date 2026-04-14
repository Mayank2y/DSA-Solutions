// https://www.geeksforgeeks.org/problems/rotation4723/1

class Solution {
  public:
    int findKRotation(vector<int> &arr) {
        // Code Here
        int s = 0, e = arr.size() - 1, ans= 0;
        while (s <= e) {
            int mid = s + (e - s) / 2;
            if ( arr[mid] >= arr[0]) {// left side sorted array
                // right search
                s = mid + 1;
            } else {// right side sorted array
                ans = mid;
                // left search
                e = mid - 1;
            }
        }
        return ans;
    }
};
// https://leetcode.com/problems/trapping-rain-water/description/


// CODE - 1: First finding max-height , then both sides of max-height calculation is done with comparing leftmax and rightmax
class Solution {
public:
    int trap(vector<int>& height) {
        int n= height.size();
        int leftmax=0, rightmax=0, maxheight=INT_MIN, index=0, water=0;

        // Maximum height
        for(int i=0; i<n; i++){
            if(height[i]>maxheight){
                maxheight=height[i];
                index=i;
            }
        }

        // Left Part
        for(int i=0; i<=index; i++){
            if(leftmax>height[i]){
                water+=leftmax-height[i];
            }
            else leftmax=height[i];
        }

        // Right Part
        for(int i=n-1; i>index; i--){
            if(rightmax>height[i]){
                water+=rightmax-height[i];
            }
            else rightmax=height[i];
        }

        return water;
    }
};



// CODE-2 : Using 2 pointer method
/*
Intuition:
Water at any position depends on the maximum bar to the left and the maximum bar to the right.
Instead of precomputing with extra arrays, we can use two pointers with running max values.

Approach
    Maintain two pointers left and right.
    Track leftMax and rightMax.
    If height[left] < height[right], then water trapped at left depends only on leftMax.
    If height[left] >= leftMax, update leftMax.
    Else, add leftMax - height[left].
    Move left++.
    Else do the same for right using rightMax.

*/

int trap(vector<int>& height) {
    int n = height.size();
    int left = 0, right = n - 1;
    int leftMax = 0, rightMax = 0;
    int water = 0;

    while (left < right) {
        if (height[left] < height[right]) {
            if (height[left] >= leftMax)
                leftMax = height[left];
            else
                water += leftMax - height[left];
            left++;
        } else {
            if (height[right] >= rightMax)
                rightMax = height[right];
            else
                water += rightMax - height[right];
            right--;
        }
    }
    return water;
}

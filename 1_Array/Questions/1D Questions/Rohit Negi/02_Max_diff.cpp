// Maximum Difference between two elements
// find Maximum difference between two elements such that larger element appears after the smaller number

// BRUTE FORCE SOLUTION     Using Two Nested Loops - O(n^2) time and O(1) space 

int maxDiff(vector<int> &arr) {
    int n = arr.size();

	int ans = -1;
	for (int i=0; i<n; i++) {
	    for (int j=i+1; j<n; j++) {       
	        // If arr[j] > arr[i]
	        if (arr[j] > arr[i]) {
	            ans = max(ans, arr[j] - arr[i]);
	        }
	    }
	}
	return ans;
}

int main() {
	vector<int> arr = {2, 3, 10, 6, 4, 8, 1};
	cout << maxDiff(arr);
	return 0;
}


// OPTIMIZED APPROACH       O(n) time and O(1) space

int maxDiff(vector<int> &arr) {
    int n = arr.size();

	int ans = -1;
	
	// Variable to store the minimum 
	// value found so far. 
	int mini = arr[0];
	
	for (int i=1; i<n; i++) {
	    
	    // If arr[i] is less than equal 
	    // to minimum value, update mini.
	    if (arr[i] <= mini) {
	        mini = arr[i];
	    }
	    
	    // Else compare the difference 
	    // between arr[i] and mini with 
	    // answer.
	    else {
	        ans = max(ans, arr[i] - mini);
	    }
	}
	
	return ans;
}

int main() {
	vector<int> arr = {2, 3, 10, 6, 4, 8, 1};
	cout << maxDiff(arr);
	return 0;
}


// Using Kadane's Algorithm - O(n) time and O(1) space

/*
Step by step approach:
    1.Compute differences between consecutive elements (arr[i+1] - arr[i]), forming a new array.
    2.Initialize the first difference as the starting value and track the maximum sum found.
    3.Iterate through the difference array, extending or restarting a subarray based on its sum.
    4.Return the maximum sum encountered, ensuring it is positive; otherwise, return -1.
*/

#include <bits/stdc++.h>
using namespace std;

int maxDiff(vector<int> &arr) {
	int n = arr.size();

	int diff = arr[1]-arr[0];
	int currSum = diff;
	int maxSum = -1;

	if (currSum>0) maxSum = currSum;

	for(int i=1; i<n-1; i++)
	{
		// Calculate current diff
		diff = arr[i+1]-arr[i];

		// Calculate current sum
		if (currSum > 0)
			currSum += diff;
		else
			currSum = diff;

		// Update max sum, if needed
		if (currSum >0 && currSum > maxSum)
			maxSum = currSum;
	}

	return maxSum;
}

int main() {
	vector<int> arr = {2, 3, 10, 6, 4, 8, 1};
	cout << maxDiff(arr);
	return 0;
}